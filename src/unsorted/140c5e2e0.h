#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c5e2e0_0 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[152];
    uint8_t f0xd8_8;
    uint8_t f0xd9_8;
    uint8_t f0xda_8;
    uint8_t f0xdb_8;
    uint8_t f0xdc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5e2e0_0) == 221, "");

struct s_140c5e2e0_0;

int8_t sub_140c5e2e0(struct s_140c5e2e0_0 *a1);

#ifdef __cplusplus
}
#endif
