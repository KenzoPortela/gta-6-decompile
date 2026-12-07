#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14471a450_0 {
    uint8_t _pad_0x0[468];
    uint32_t f0x1d4_32;
    uint8_t _pad_0x1d8[16];
    uint32_t f0x1e8_32;
    uint8_t f0x1ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14471a450_0) == 493, "");

struct s_14471a450_0;

void sub_14471a450(struct s_14471a450_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
