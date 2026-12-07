#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413be3e0_0 s_14007c4d0_32

struct s_1413be3e0_2 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be3e0_2) == 36, "");

struct s_14007c4d0_32;
struct s_1413be3e0_2;

void sub_1413be3e0(struct s_1413be3e0_0 *a1, uint32_t a2, struct s_1413be3e0_2 *a3);

#ifdef __cplusplus
}
#endif
