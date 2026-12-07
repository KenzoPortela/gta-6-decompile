#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415161e0_32 s_1400016d0_33
#define s_1415164b0_0 s_1400016d0_33
#define s_1415161e0_34 s_140007c20_0
#define s_1415161e0_1 s_1412219a0_33
#define s_1415161e0_33 s_1402956d0_34
#define s_1415161e0_35 s_1400095a0_32
#define s_1415161e0_36 s_140281010_32
#define s_1415161e0_37 s_140002320_36
#define s_1415164b0_34 s_1400668b0_32

struct s_1415161e0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[384];
    uint8_t f0x188_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415161e0_0) == 393, "");
struct s_1415164b0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415164b0_32) == 72, "");
struct s_1415164b0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[75];
    uint8_t f0x53_8;
    uint8_t _pad_0x54[528];
    uint32_t f0x264_32;
    uint8_t _pad_0x268[45];
    uint8_t f0x295_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415164b0_33) == 662, "");

struct s_1415161e0_0;
struct s_1412219a0_33;
struct s_1400016d0_33;

extern v128_t g_147f04480;
extern uint32_t g_1499f72b4;
extern uint32_t g_1499f72b8;

int32_t sub_1415161e0(struct s_1415161e0_0 *a1, struct s_1415161e0_1 *a2);
int32_t sub_1415164b0(struct s_1415164b0_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
