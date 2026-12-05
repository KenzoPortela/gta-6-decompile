#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140188580_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140188580_0) == 104, "");

struct s_140188580_0;

int8_t sub_140188580(struct s_140188580_0 *a1);

#ifdef __cplusplus
}
#endif
