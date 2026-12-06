#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14054ba30_32 s_140001550_32
#define s_14054ba30_34 s_14043c940_16
#define s_14054ba30_35 s_140110880_33
#define s_145046be0_0 s_1404a5170_0

struct s_14054ba30_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054ba30_33) == 16, "");

struct s_1404a5170_0;

void sub_14054ba30(void *a1, struct s_145046be0_0 *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
