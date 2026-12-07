#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14234db00.h"

#define FD_SLOTS_class_1461b9200 FD_SLOTS_class_1461b5ec0
struct class_1461b9200_vtbl { FD_SLOTS_class_1461b9200 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b9200_vtbl) == 152, "");
#define FD_FIELDS_class_1461b9200 FD_FIELDS_class_1461b5ec0
struct class_1461b9200 { union { struct class_1461b9200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b9200 
#ifdef __cplusplus
struct class_1461b9200 * ctor(); void vf16(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b9200) == 136, "");

struct class_1461b9200;

void sub_142334010(uint64_t a1, struct class_1461b9200 *a2);

#ifdef __cplusplus
}
#endif
