#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14224d930.h"

#define FD_SLOTS_class_14619a240 FD_SLOTS_class_146199ec0
struct class_14619a240_vtbl { FD_SLOTS_class_14619a240 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619a240_vtbl) == 224, "");
#define FD_FIELDS_class_14619a240 FD_FIELDS_class_146199ec0 \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; };
struct class_14619a240 { union { struct class_14619a240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619a240 
#ifdef __cplusplus
int8_t vf17(); void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619a240) == 40, "");

struct class_14619a240;

extern const uint8_t g_14619a240[];

struct class_14619a240 *sub_14224d8c0(void);
void sub_14224d900(uint64_t a1, struct class_14619a240 *a2);

#ifdef __cplusplus
}
#endif
