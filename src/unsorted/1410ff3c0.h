#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410ff3c0_33 s_14003d350_38

struct s_1410ff3c0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[48];
    uint64_t f0x3c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ff3c0_32) == 68, "");

void sub_1410ff3c0(void *a1, uint32_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
