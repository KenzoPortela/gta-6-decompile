#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419ba840_32 s_1400016d0_33
#define s_1419ba840_0 s_14167c1b0_0
#define s_1419babc0_33 s_140090860_32

struct s_1419ba840_33 {
    uint8_t _pad_0x0[61];
    uint8_t f0x3d_8;
    uint8_t _pad_0x3e[1186];
    uint32_t f0x4e0_32;
    uint8_t _pad_0x4e4[108];
    uint32_t f0x550_32;
    uint32_t f0x554_32;
    uint8_t _pad_0x558[32];
    uint64_t f0x578_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ba840_33) == 1408, "");
struct s_1419babc0_32 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419babc0_32) == 28272, "");

struct class_146663950;

void sub_1419ba840(struct class_146663950 *a1);
int8_t sub_1419babc0(uint32_t a1);

#ifdef __cplusplus
}
#endif
