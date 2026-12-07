#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c3a840_32 s_144c3a230_32
#define s_1409519a0_0 s_140318010_0

struct s_144c3a230_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c3a230_32) == 100, "");
struct s_144c3a3d0_1 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[1040];
    union { uint32_t f0x470_32; float f0x470_f32; };
    union { uint32_t f0x474_32; float f0x474_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c3a3d0_1) == 1144, "");
#define s_144c3a4c0_0 class_146707380
#define s_144c3a3d0_0 class_146717270
#define s_144c3a6e0_0 class_146717270
#define s_144c3a840_0 class_146717270

struct class_146717270;
struct s_140318010_0;
struct s_144c3a3d0_1;

extern uint64_t g_14ab46570;

uint64_t sub_144c3a840(struct class_146717270 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
