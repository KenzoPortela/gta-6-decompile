#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d29c60_0 s_1400016d0_33

struct s_145d29c60_3 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d29c60_3) == 84, "");

struct s_1400016d0_33;
struct s_145d29c60_3;

void sub_145d29c60(struct s_145d29c60_0 *a1, void *a2, void *a3, struct s_145d29c60_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
