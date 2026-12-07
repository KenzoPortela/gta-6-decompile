#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#define s_14030c4c0_2 s_1400525e0_35
#define s_14030c4c0_1 s_1400535c0_34
#define s_14030c4c0_33 s_14002d460_32

#define FD_SLOTS_class_146677d50 FD_SLOTS_class_14668b200
struct class_146677d50_vtbl { FD_SLOTS_class_146677d50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146677d50_vtbl) == 40, "");
#define FD_FIELDS_class_146677d50 FD_FIELDS_class_14668b200 \
    uint64_t f0x20_64;  \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[3]; \
    uint32_t f0x2c_32; \
    uint8_t _pad_0x30[4]; \
    uint32_t f0x34_32; \
    uint8_t _pad_0x38[4]; \
    uint32_t f0x3c_32; \
    uint8_t _pad_0x40[8];
struct class_146677d50 { union { struct class_146677d50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146677d50 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146677d50) == 72, "");
struct s_14030c4c0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[128];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[12];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c4c0_32) == 241, "");
struct s_14030c4c0_34 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c4c0_34) == 1800, "");
#define s_14030c4c0_0 class_146677d50

struct class_146677d50;
struct s_1400535c0_34;
struct s_1400525e0_35;

extern const uint8_t g_146675a18[];

void sub_14030c4c0(struct class_146677d50 *a1, struct s_14030c4c0_1 *a2, struct s_14030c4c0_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
