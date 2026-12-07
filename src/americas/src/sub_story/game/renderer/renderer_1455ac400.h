#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455ac400_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ac400_0) == 56, "");

struct s_1455ac400_0;

void sub_1455ac400(struct s_1455ac400_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
