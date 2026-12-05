#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411fd380_32 s_14003be70_32
#define s_1411fd380_33 s_140218410_32
#define s_1411fd380_34 s_140521ec0_0
#define s_1411fd510_2 s_1400016d0_33

struct s_1411fd380_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[223];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint8_t f0x10a_8;
    uint8_t f0x10b_8;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint8_t _pad_0x114[20];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[16];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[12];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd380_0) == 337, "");

struct class_1462e6510;
struct s_1411fd380_0;
struct s_1400016d0_33;

void sub_1411fd380(struct s_1411fd380_0 *a1, struct class_1462e6510 *a2, struct s_1411fd510_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint8_t a11);

#ifdef __cplusplus
}
#endif
