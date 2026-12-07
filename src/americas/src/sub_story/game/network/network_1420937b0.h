#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420937b0_0 s_140007210_32
#define s_1420937b0_32 s_14002e3c0_35

struct s_1420937b0_33 {
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[4];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420937b0_33) == 256, "");

struct s_140007210_32;

uint64_t sub_1420937b0(struct s_1420937b0_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
