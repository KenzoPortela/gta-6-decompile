#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_1427031e0.h"
#define s_140535f10_34 s_14002eb40_36
#define s_140535f10_37 s_1400b1780_35
#define s_140535f10_41 s_140052c00_37

#define FD_SLOTS_class_146242ae0 FD_SLOTS_class_1462d06e0
struct class_146242ae0_vtbl { FD_SLOTS_class_146242ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146242ae0_vtbl) == 1128, "");
#define FD_FIELDS_class_146242ae0 FD_FIELDS_class_1462d06e0
struct class_146242ae0 { union { struct class_146242ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146242ae0 
#ifdef __cplusplus
int32_t vf7(void *a2, uint64_t a3); struct class_146242ae0 * ctor(void *a2, uint64_t a3, uint64_t a4); struct class_146242ae0 * ctor_2(struct s_140001440_32 *a2, struct s_140001440_32 *a3, struct s_140007b80_0 *a4); struct class_146242ae0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146242ae0) == 1640, "");
struct s_140535f10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[6120];
    uint32_t f0x17f8_32;
    uint32_t f0x17fc_32;
    uint8_t _pad_0x1800[4];
    uint32_t f0x1804_32;
    uint8_t _pad_0x1808[4];
    uint8_t f0x180c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535f10_0) == 6157, "");
struct s_140535f10_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[11];
    uint8_t f0xf_8;
    uint8_t _pad_0x10[3];
    uint8_t f0x13_8;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535f10_1) == 64, "");
struct s_140535f10_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535f10_32) == 144, "");
struct s_140535f10_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535f10_33) == 40, "");
struct s_140535f10_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535f10_35) == 68, "");
struct s_140535f10_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535f10_36) == 24, "");
struct s_140535f10_38 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535f10_38) == 128, "");
struct s_140535f10_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535f10_39) == 48, "");
struct s_140535f10_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535f10_40) == 36, "");

struct s_140535f10_0;
struct s_140535f10_1;

void sub_140535f10(struct s_140535f10_0 *a1, struct s_140535f10_1 *a2);

#ifdef __cplusplus
}
#endif
