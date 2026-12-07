#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140014c20_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140014c20_0) == 12, "");

struct s_140014c20_0;

int8_t sub_140014c20(struct s_140014c20_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
