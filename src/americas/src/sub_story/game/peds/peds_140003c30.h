#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140003c30_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003c30_32) == 24, "");
struct s_140003c30_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003c30_33) == 17, "");

void sub_140003c30(void *a1, uint32_t a2, uint32_t a3, int32_t a4);

#ifdef __cplusplus
}
#endif
