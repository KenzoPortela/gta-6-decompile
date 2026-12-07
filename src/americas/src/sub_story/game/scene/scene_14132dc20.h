#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14132dc20_0 s_1400535c0_34

struct s_14132dc40_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t f0x90_8;
    uint8_t f0x91_8;
    uint8_t _pad_0x92[18];
    uint32_t f0xa4_32;
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[3];
    uint32_t f0xac_32;
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[3];
    uint32_t f0xb4_32;
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[3];
    uint64_t f0xbc_64;
    uint32_t f0xc4_32;
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[3];
    uint64_t f0xcc_64;
    uint32_t f0xd4_32;
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132dc40_0) == 217, "");

struct s_1400535c0_34;
struct s_14132dc40_0;

uint64_t sub_14132dc20(struct s_14132dc20_0 *a1);
void sub_14132dc40(struct s_14132dc40_0 *a1);

#ifdef __cplusplus
}
#endif
