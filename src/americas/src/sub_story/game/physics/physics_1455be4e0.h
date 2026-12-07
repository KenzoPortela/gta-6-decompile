#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455be4e0_1 {
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455be4e0_1) == 44, "");

struct s_1455be4e0_1;

int8_t sub_1455be4e0(uint64_t a1, struct s_1455be4e0_1 *a2);

#ifdef __cplusplus
}
#endif
