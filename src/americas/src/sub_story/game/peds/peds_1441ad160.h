#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441ad160_32 s_1441ad160_16

struct s_1441ad160_16 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[20];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441ad160_16) == 69, "");

void sub_1441ad160(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
