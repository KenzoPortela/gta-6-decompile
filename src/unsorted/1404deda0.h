#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404deda0_34 s_140003c30_33

struct s_1404deda0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[1068];
    uint8_t f0x440_8;
    uint8_t _pad_0x441[1];
    uint8_t f0x442_8;
    uint8_t _pad_0x443[3493];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404deda0_32) == 4592, "");
struct s_1404deda0_33 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[20];
    uint16_t f0x74_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404deda0_33) == 118, "");
struct s_1404deda0_35 {
    uint8_t _pad_0x0[10096];
    uint8_t f0x2770_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404deda0_35) == 10097, "");

int8_t sub_1404deda0(uint32_t a1);

#ifdef __cplusplus
}
#endif
