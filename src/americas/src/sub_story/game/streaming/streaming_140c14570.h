#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c14570_32 s_14001cf20_0

struct s_140c14570_0 {
    uint8_t _pad_0x0[18616];
    uint32_t f0x48b8_32;
    uint8_t _pad_0x48bc[4];
    uint32_t f0x48c0_32;
    uint8_t _pad_0x48c4[4];
    uint64_t f0x48c8_64;
    uint8_t _pad_0x48d0[59264];
    uint32_t f0x13050_32;
    uint32_t f0x13054_32;
    uint64_t f0x13058_64;
    uint32_t f0x13060_32;
    uint32_t f0x13064_32;
    uint64_t f0x13068_64;
    uint32_t f0x13070_32;
    uint8_t _pad_0x13074[4];
    uint64_t f0x13078_64;
    uint32_t f0x13080_32;
    uint32_t f0x13084_32;
    uint64_t f0x13088_64;
    uint32_t f0x13090_32;
    uint32_t f0x13094_32;
    uint64_t f0x13098_64;
    uint32_t f0x130a0_32;
    uint32_t f0x130a4_32;
    uint64_t f0x130a8_64;
    uint32_t f0x130b0_32;
    uint32_t f0x130b4_32;
    uint64_t f0x130b8_64;
    uint32_t f0x130c0_32;
    uint8_t _pad_0x130c4[4];
    uint64_t f0x130c8_64;
    uint32_t f0x130d0_32;
    uint32_t f0x130d4_32;
    uint64_t f0x130d8_64;
    uint32_t f0x130e0_32;
    uint32_t f0x130e4_32;
    uint64_t f0x130e8_64;
    uint32_t f0x130f0_32;
    uint32_t f0x130f4_32;
    uint64_t f0x130f8_64;
    uint8_t f0x13100_8;
    uint8_t _pad_0x13101[7];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
    uint8_t _pad_0x13112[54];
    uint32_t f0x13148_32;
    uint8_t _pad_0x1314c[4];
    uint64_t f0x13150_64;
    uint8_t _pad_0x13158[72064];
    uint32_t f0x24ad8_32;
    uint32_t f0x24adc_32;
    uint64_t f0x24ae0_64;
    uint32_t f0x24ae8_32;
    uint32_t f0x24aec_32;
    uint64_t f0x24af0_64;
    uint8_t _pad_0x24af8[4];
    uint32_t f0x24afc_32;
    uint64_t f0x24b00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c14570_0) == 150280, "");

struct s_140c14570_0;

void sub_140c14570(struct s_140c14570_0 *a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
