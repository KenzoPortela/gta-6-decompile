#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443668b0_32 s_1400065c0_32

struct s_1443668b0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443668b0_1) == 15160, "");

struct class_1465e2ae0;
struct s_1443668b0_1;

void sub_1443668b0(struct class_1465e2ae0 *a1, struct s_1443668b0_1 *a2, uint64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
