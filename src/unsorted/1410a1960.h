#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410a1970_32 s_140001550_32
#define s_1410a1970_33 s_140003a10_33
#define s_1410a1970_34 s_140003fc0_33

struct s_1410a1970_0 {
    uint8_t _pad_0x0[212];
    uint64_t f0xd4_64;
    uint8_t _pad_0xdc[60];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[4];
    uint32_t f0x124_32;
    uint8_t _pad_0x128[32];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[4];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[36];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1970_0) == 384, "");
struct s_1410a1a50_0 {
    uint8_t _pad_0x0[276];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[8];
    uint16_t f0x120_16;
    uint8_t f0x122_8;
    uint8_t _pad_0x123[5];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint8_t f0x134_8;
    uint8_t _pad_0x135[3];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[8];
    uint64_t f0x144_64;
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[16];
    uint32_t f0x160_32;
    uint16_t f0x164_16;
    uint8_t f0x166_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1a50_0) == 359, "");

struct s_1410a1970_0;
struct s_1410a1a50_0;

void sub_1410a1960(uint64_t a1, struct s_1410a1970_0 *a2);
struct s_1410a1970_0 *sub_1410a1970(struct s_1410a1970_0 *a1);
int32_t sub_1410a1a50(struct s_1410a1a50_0 *a1);

#ifdef __cplusplus
}
#endif
