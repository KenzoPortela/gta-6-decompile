#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e9f5b0_32 s_140001550_32
#define s_143e9f5b0_34 s_140003a10_33
#define s_143e9f5b0_35 s_1404a96f0_33

struct s_143e9f5b0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9f5b0_0) == 48, "");
struct s_143e9f5b0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9f5b0_1) == 58, "");
struct s_143e9f5b0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[62];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9f5b0_33) == 106, "");

struct s_143e9f5b0_0;
struct s_143e9f5b0_1;

int8_t sub_143e9f5b0(struct s_143e9f5b0_0 *a1, struct s_143e9f5b0_1 *a2);

#ifdef __cplusplus
}
#endif
