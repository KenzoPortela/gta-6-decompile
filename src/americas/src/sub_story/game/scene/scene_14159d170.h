#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14159d170_0 s_140151590_0

struct s_14159d170_2 {
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[80];
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
    uint8_t _pad_0x138[80];
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint64_t f0x190_64;
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[80];
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint64_t f0x200_64;
    uint32_t f0x208_32;
    uint32_t f0x20c_32;
    uint64_t f0x210_64;
    uint8_t _pad_0x218[80];
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
    uint64_t f0x270_64;
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
    uint64_t f0x280_64;
    uint8_t _pad_0x288[80];
    uint32_t f0x2d8_32;
    uint32_t f0x2dc_32;
    uint64_t f0x2e0_64;
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
    uint64_t f0x2f0_64;
    uint8_t _pad_0x2f8[80];
    uint32_t f0x348_32;
    uint32_t f0x34c_32;
    uint64_t f0x350_64;
    uint32_t f0x358_32;
    uint32_t f0x35c_32;
    uint64_t f0x360_64;
    uint8_t _pad_0x368[80];
    uint32_t f0x3b8_32;
    uint32_t f0x3bc_32;
    uint64_t f0x3c0_64;
    uint32_t f0x3c8_32;
    uint32_t f0x3cc_32;
    uint64_t f0x3d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d170_2) == 984, "");
#define s_14159d170_32 class_146628a10

struct s_140151590_0;
struct s_14159d170_2;

uint64_t sub_14159d170(struct s_14159d170_0 *a1, uint32_t a2, struct s_14159d170_2 *a3);

#ifdef __cplusplus
}
#endif
