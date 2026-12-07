#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145762be0_32 s_140240890_32
#define s_1457629c0_35 s_1416e29e0_36

struct s_1457629c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[36];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[56];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457629c0_32) == 173, "");
struct s_1457629c0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[1084];
    uint32_t f0x470_32;
    uint32_t f0x474_32;
    uint8_t _pad_0x478[72];
    uint32_t f0x4c0_32;
    uint32_t f0x4c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457629c0_33) == 1224, "");
struct s_1457629c0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[256];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[856];
    uint32_t f0x470_32;
    uint32_t f0x474_32;
    uint8_t _pad_0x478[72];
    uint32_t f0x4c0_32;
    uint32_t f0x4c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457629c0_34) == 1224, "");
#define s_1457629c0_0 class_1466ff1b0
#define s_145762be0_2 class_146707380

struct class_1466ff1b0;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
#define s_145762be0_2 class_146707380
struct class_146707380;

void sub_1457629c0(struct class_1466ff1b0 *a1, struct s_145762be0_2 *a2, struct s_140240750_0 *a3);
void sub_145762be0(uint32_t a1, void *a2, struct s_145762be0_2 *a3);

#ifdef __cplusplus
}
#endif
