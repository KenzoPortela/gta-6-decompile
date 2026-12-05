#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006bc20_35 s_140007340_32

struct s_14006bc20_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[48];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006bc20_0) == 160, "");
struct s_14006bc20_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006bc20_32) == 56, "");
struct s_14006bc20_33 {
    uint8_t _pad_0x0[584];
    uint8_t f0x248_8;
    uint8_t _pad_0x249[3];
    uint32_t f0x24c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006bc20_33) == 592, "");
struct s_14006bc20_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006bc20_34) == 92, "");

struct s_14006bc20_0;

int32_t sub_14006bc20(struct s_14006bc20_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
