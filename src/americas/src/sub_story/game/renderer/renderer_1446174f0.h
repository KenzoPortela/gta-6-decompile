#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141bfd190.h"

#define FD_SLOTS_class_1466417a0 FD_SLOTS_class_146641350
struct class_1466417a0_vtbl { FD_SLOTS_class_1466417a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466417a0_vtbl) == 40, "");
#define FD_FIELDS_class_1466417a0 FD_FIELDS_class_146641350 \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[28];
struct class_1466417a0 { union { struct class_1466417a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466417a0 
#ifdef __cplusplus
int32_t vf1(); struct class_1466417a0 * ctor(); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466417a0) == 96, "");

struct class_1466417a0;

extern const uint8_t g_1466417a0[];

struct class_1466417a0 *sub_1446174f0(void);
void sub_144617520(uint64_t a1, struct class_1466417a0 *a2);

#ifdef __cplusplus
}
#endif
