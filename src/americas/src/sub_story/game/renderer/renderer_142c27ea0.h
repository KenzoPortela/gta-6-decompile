#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416b6940.h"

#define FD_SLOTS_class_14634cba0 FD_SLOTS_class_146347150
struct class_14634cba0_vtbl { FD_SLOTS_class_14634cba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cba0_vtbl) == 144, "");
#define FD_FIELDS_class_14634cba0 FD_FIELDS_class_146347150 \
    uint8_t _pad_0x8c[4]; \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32;
struct class_14634cba0 { union { struct class_14634cba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634cba0 
#ifdef __cplusplus
uint64_t vf16(struct s_142c27ae0_1 *a2, struct s_1400016d0_33 *a3); uint64_t vf8(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634cba0) == 160, "");

struct class_14634cba0;

extern const uint8_t g_14634cba0[];

void sub_142c27ea0(uint64_t a1, struct class_14634cba0 *a2);

#ifdef __cplusplus
}
#endif
