#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14381aeb0.h"
#define s_143821c30_32 s_14006d010_1
#define s_143821a80_32 s_140001550_32
#define s_143821a80_33 s_140001550_33
#define s_143821a80_34 s_140007210_32
#define s_143821a80_36 s_14381aef0_36
#define s_143821c30_33 s_140080cb0_32
#define s_143821db0_32 s_140001440_32
#define s_143821db0_34 s_14000a5e0_32
#define s_143821db0_35 s_140410080_47
#define s_143821e10_32 s_140072420_39

#define FD_SLOTS_class_146511fb0 FD_SLOTS_class_146511e90
struct class_146511fb0_vtbl { FD_SLOTS_class_146511fb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146511fb0_vtbl) == 40, "");
#define FD_FIELDS_class_146511fb0 FD_FIELDS_class_146511e90 \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    uint8_t _pad_0x24[4];
struct class_146511fb0 { union { struct class_146511fb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146511fb0 
#ifdef __cplusplus
struct class_146511fb0 * ctor(uint64_t a2); struct class_146511fb0 * deleting_dtor(uint32_t a2); uint64_t vf4(struct s_143821e10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146511fb0) == 40, "");
struct s_143821a80_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143821a80_35) == 16, "");
struct s_143821db0_33 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143821db0_33) == 2208, "");
struct s_143821e10_1 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[626];
    uint16_t f0x2cb8_16;
    uint8_t f0x2cba_8;
    uint8_t _pad_0x2cbb[1];
    uint16_t f0x2cbc_16;
    uint8_t f0x2cbe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143821e10_1) == 11455, "");
#define s_143821e10_0 class_146511fb0

struct class_146511fb0;
struct s_143821e10_1;

extern const uint8_t g_146173b50[];
extern const uint8_t g_146511fb0[];
extern uint64_t g_146bcad28;
extern uint64_t g_148fe6bc8;
extern uint32_t g_148fe6bd8;

float sub_143821920(uint128_t a1, uint128_t a2, float a3, uint128_t a4);
int8_t class_146511fb0__vf0(uint64_t a1, uint32_t a2);
void *class_146511fb0__vf1(uint64_t a1, void *a2);
int32_t sub_143821db0(void);
void sub_143821e10(struct class_146511fb0 *a1, struct s_143821e10_1 *a2);

#ifdef __cplusplus
}
#endif
