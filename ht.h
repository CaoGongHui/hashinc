#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
typedef struct ht ht;

//create hash table
ht* ht_create(void);

//free the memory
void ht_destroy(ht* table);

// get the value by key
void* ht_get(ht* table, const char* key);

const char* ht_set(ht* table, const char* key, void* value);

size_t ht_length(ht* table);

typedef struct {
  const char* key;
  void* value;

  ht* _table;
  size_t _index;
  
} hti;

hti ht_iterator(ht* table);

bool ht_next(hti* it);
