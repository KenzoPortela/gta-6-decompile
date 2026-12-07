#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412bd150_1 s_140606980_0

struct s_1412bd150_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[8];
    uint32_t f0xc0_32;
    uint8_t f0xc4_8;
    uint8_t f0xc5_8;
    uint8_t _pad_0xc6[2];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[2];
    uint16_t f0xce_16;
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[2];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[16];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[4];
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[16];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[36];
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bd150_0) == 344, "");

struct s_1412bd150_0;
struct s_140606980_0;

void sub_1412bd150(struct s_1412bd150_0 *a1, struct s_1412bd150_1 *a2);

#ifdef __cplusplus
}
#endif
