#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14080b450_34 s_140695b10_32
#define s_14080b450_35 s_14000e2a0_37

struct s_14080b450_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b450_32) == 32, "");
struct s_14080b450_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b450_33) == 16, "");

void *sub_14080b450(void *a1, int8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
