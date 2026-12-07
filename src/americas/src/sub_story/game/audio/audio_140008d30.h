#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1406c0420.h"

#define FD_SLOTS_class_1465603a8 FD_SLOTS_class_146560770
struct class_1465603a8_vtbl { FD_SLOTS_class_1465603a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465603a8_vtbl) == 16, "");
#define FD_FIELDS_class_1465603a8 FD_FIELDS_class_146560770
struct class_1465603a8 { union { struct class_1465603a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465603a8 
#ifdef __cplusplus
struct class_1465603a8 * ctor(void *a2); struct class_1465603a8 * ctor_2(void *a2); struct class_1465603a8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465603a8) == 408, "");

struct class_1465603a8;

void sub_140008d30(struct class_1465603a8 *a1, void *a2);

#ifdef __cplusplus
}
#endif
