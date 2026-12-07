#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415dc0b0_32 s_1400016d0_33
#define s_1415dc3d0_32 s_1400016d0_33
#define s_1415dc700_32 s_1400016d0_33
#define s_1415dc0b0_0 s_140acfe80_0
#define s_1415dc3d0_0 s_140acfe80_0
#define s_1415dc700_0 s_140acfe80_0
#define s_1415dcf80_0 s_140acfe80_0
#define s_1415dc3d0_33 s_140a10ed0_33
#define s_1415dc5f0_32 s_140060340_1
#define s_1415dc700_33 s_140d0ce50_16
#define s_1415dce20_32 s_14117da70_32

struct s_1415dc5f0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[161];
    uint8_t f0xcd_8;
    uint8_t _pad_0xce[58];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc5f0_33) == 268, "");

struct class_1462f70a0;

int8_t sub_1415dc0b0(struct class_1462f70a0 *a1, uint128_t a2, void *a3, void *a4);
int32_t sub_1415dc3d0(struct class_1462f70a0 *a1, uint128_t a2, void *a3);
int32_t sub_1415dc5c0(void *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5);
int32_t sub_1415dc5f0(void *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5);
int32_t sub_1415dc700(struct class_1462f70a0 *a1, void *a2);
int32_t sub_1415dce10(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
int32_t sub_1415dce20(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
int8_t sub_1415dcf80(struct class_1462f70a0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
