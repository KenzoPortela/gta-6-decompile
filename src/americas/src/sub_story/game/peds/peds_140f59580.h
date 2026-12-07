#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f59580_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1936];
    uint32_t f0x7d0_32;
    uint8_t _pad_0x7d4[4];
    uint64_t f0x7d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59580_0) == 2016, "");

struct s_140f59580_0;

int32_t sub_140f59580(struct s_140f59580_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
