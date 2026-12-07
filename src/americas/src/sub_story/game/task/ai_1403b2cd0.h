#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403b2cd0_32 s_140001550_32

struct s_1403b2cd0_33 {
    uint8_t _pad_0x0[2432];
    uint64_t f0x980_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b2cd0_33) == 2440, "");

int8_t sub_1403b2cd0(uint64_t a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
