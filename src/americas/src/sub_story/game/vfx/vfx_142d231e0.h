#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#define s_142d23470_1 s_14025cfe0_0
#define s_142d231e0_32 s_14012d160_32
#define s_142d23470_3 s_1414f31a0_36

#define FD_SLOTS_class_146371360 FD_SLOTS_class_1463711e0
struct class_146371360_vtbl { FD_SLOTS_class_146371360 } __attribute__((packed));
_Static_assert(sizeof(struct class_146371360_vtbl) == 24, "");
#define FD_FIELDS_class_146371360 FD_FIELDS_class_1463711e0 \
    uint8_t _pad_0x3a4[28]; \
    uint64_t f0x3c0_64;  \
    uint8_t _pad_0x3c8[16]; \
    uint8_t f0x3d8_8; \
    uint8_t _pad_0x3d9[7];
struct class_146371360 { union { struct class_146371360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146371360 
#ifdef __cplusplus
struct class_14636e860 * vf1(); struct class_146371360 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146371360) == 992, "");
struct s_142d23470_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[11];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[44];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[1];
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[40];
    uint8_t f0x82_8;
    uint8_t _pad_0x83[9];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[32];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d23470_32) == 177, "");

struct class_14636e860;
struct class_146371360;
struct s_14025cfe0_0;
struct s_1414f31a0_36;

extern const uint8_t g_146371360[];

void *sub_142d23640(void *a1);

#ifdef __cplusplus
}
#endif
