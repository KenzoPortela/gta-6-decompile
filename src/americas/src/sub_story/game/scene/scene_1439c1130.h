#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439c1130_0 {
    uint8_t _pad_0x0[27032];
    uint32_t f0x6998_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c1130_0) == 27036, "");

struct s_1439c1130_0;

int32_t sub_1439c1130(struct s_1439c1130_0 *a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
