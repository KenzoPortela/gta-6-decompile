#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#define s_1405139a0_0 s_14012eab0_0
#define s_1405139a0_35 s_14012eab0_32
#define s_1405139a0_32 s_140001440_34

#define FD_SLOTS_class_1462f89e0 FD_SLOTS_class_1465f6400
struct class_1462f89e0_vtbl { FD_SLOTS_class_1462f89e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f89e0_vtbl) == 40, "");
#define FD_FIELDS_class_1462f89e0 FD_FIELDS_class_1465f6400
struct class_1462f89e0 { union { struct class_1462f89e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f89e0 
#ifdef __cplusplus
int32_t vf3(uint32_t a2, uint32_t a3); struct class_1462f89e0 * ctor(struct class_1462f8a40 *a2); struct class_1462f89e0 * deleting_dtor(uint32_t a2); uint64_t vf4(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f89e0) == 3888, "");
struct s_1405139a0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t f0x5a_8;
    uint8_t f0x5b_8;
    uint8_t _pad_0x5c[2];
    uint8_t f0x5e_8;
    uint8_t f0x5f_8;
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405139a0_34) == 99, "");
struct s_1405139a0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[23];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405139a0_36) == 96, "");
struct s_1405139a0_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[23];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405139a0_37) == 96, "");
#define s_1405139a0_33 class_1461f6560

struct class_1462f8a10;

extern uint64_t g_149df7ab0;

void sub_1405139a0(struct class_1462f8a10 *a1);

#ifdef __cplusplus
}
#endif
