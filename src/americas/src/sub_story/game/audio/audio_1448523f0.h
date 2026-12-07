#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448523f0_32 s_140004ce0_1
#define s_1448523f0_34 s_140253c20_33

struct s_1448523f0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448523f0_33) == 24, "");

int32_t sub_1448523f0(void *a1, float a2);

#ifdef __cplusplus
}
#endif
