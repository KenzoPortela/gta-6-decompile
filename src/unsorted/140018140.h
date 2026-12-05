#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140018140_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[70];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[53];
    uint16_t f0xb4_16;
    uint8_t _pad_0xb6[72];
    uint8_t f0xfe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140018140_0) == 255, "");

struct s_140018140_0;

int32_t sub_140018140(struct s_140018140_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
