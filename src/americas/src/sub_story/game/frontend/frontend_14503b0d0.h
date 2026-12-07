#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14046a8c0_0 s_14003bdc0_0

struct s_14503b0d0_1 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503b0d0_1) == 64, "");

struct s_14003bdc0_0;
struct s_14503b0d0_1;

void sub_14503b0d0(struct s_14046a8c0_0 *a1, struct s_14503b0d0_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
