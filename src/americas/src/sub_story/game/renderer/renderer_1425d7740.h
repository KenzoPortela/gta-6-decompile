#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425d7740_37 s_140004430_0
#define s_1425d7740_32 s_140001550_32
#define s_1425d7740_33 s_140003a10_33
#define s_1425d7740_35 s_14002eb40_36
#define s_1425d7740_36 s_1400313f0_36

struct s_1425d7740_0 {
    uint8_t _pad_0x0[39000];
    uint64_t f0x9858_64;
    uint8_t _pad_0x9860[8];
    uint64_t f0x9868_64;
    uint8_t _pad_0x9870[152];
    uint16_t f0x9908_16;
    uint8_t _pad_0x990a[2];
    uint16_t f0x990c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d7740_0) == 39182, "");
struct s_1425d7740_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d7740_34) == 16, "");

struct s_1425d7740_0;

void sub_1425d7740(struct s_1425d7740_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
