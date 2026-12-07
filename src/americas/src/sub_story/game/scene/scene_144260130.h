#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144260320_0 s_140007f80_0
#define s_144260320_33 s_140309be0_32
#define s_144260320_32 s_1407fe150_1
#define s_1442605d0_33 s_144260320_32
#define s_1442606b0_32 s_1407fe150_1

struct s_144260440_32 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[31];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144260440_32) == 68, "");
struct s_1442605d0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[444];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442605d0_32) == 488, "");
#define s_1442603c0_0 class_1465bf840
#define s_144260440_0 class_1465bf840
#define s_1442605d0_0 class_1465bf840
#define s_144260130_32 class_146628a10
#define s_1442608e0_32 class_146628a10

struct class_1465ba800;
struct class_1465bf840;

void sub_144260320(struct class_1465bf840 *a1);
void sub_1442603c0(struct class_1465bf840 *a1);
__regs_t sub_144260440(struct class_1465bf840 *a1, uint8_t a2);
void sub_1442605d0(struct class_1465bf840 *a1);

#ifdef __cplusplus
}
#endif
