#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_142707ca0.h"
#define s_14178e7d0_32 s_1401338a0_32

#define FD_SLOTS_class_14624e5b0 FD_SLOTS_class_1462d6cf0
struct class_14624e5b0_vtbl { FD_SLOTS_class_14624e5b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14624e5b0_vtbl) == 1128, "");
#define FD_FIELDS_class_14624e5b0 FD_FIELDS_class_1462d6cf0
struct class_14624e5b0 { union { struct class_14624e5b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14624e5b0 
#ifdef __cplusplus
struct class_14624e5b0 * ctor(uint64_t a2, uint8_t a3); struct class_14624e5b0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14624e5b0) == 1640, "");
struct s_14178e840_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24364];
    uint32_t f0x5f3c_32;
    uint32_t f0x5f40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178e840_0) == 24388, "");

struct s_14178e840_0;

void sub_14178e7d0(uint32_t a1);
void sub_14178e840(struct s_14178e840_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
