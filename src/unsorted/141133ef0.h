#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141133ef0_32 s_140166af0_37
#define s_141133ef0_33 s_140166af0_37

struct s_141133ef0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[200];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t f0xe0_8;
    uint8_t f0xe1_8;
    uint8_t f0xe2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141133ef0_0) == 227, "");

struct s_141133ef0_0;

float sub_141133ef0(struct s_141133ef0_0 *a1);

#ifdef __cplusplus
}
#endif
