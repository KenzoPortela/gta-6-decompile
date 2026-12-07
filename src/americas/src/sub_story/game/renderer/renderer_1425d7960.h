#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425d7960_32 s_1423702f0_35

struct s_1425d7960_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[112];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[216];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d7960_0) == 416, "");

struct s_1425d7960_0;

void sub_1425d7960(struct s_1425d7960_0 *a1);

#ifdef __cplusplus
}
#endif
