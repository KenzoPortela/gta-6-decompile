#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14146f230_32 s_1407e6d50_0
#define s_14146f230_33 s_1401b6170_1

struct s_14146f230_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f230_0) == 56, "");

struct s_14146f230_0;

void sub_14146f230(struct s_14146f230_0 *a1, uint32_t a2, void *a3);
uint64_t sub_14146f320(uint64_t a1);

#ifdef __cplusplus
}
#endif
