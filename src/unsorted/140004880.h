#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140004880_0 {
    uint8_t _pad_0x0[388];
    uint16_t f0x184_16;
    uint8_t _pad_0x186[22];
    uint32_t f0x19c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004880_0) == 416, "");

struct s_140004880_0;

void sub_140004880(struct s_140004880_0 *a1);

#ifdef __cplusplus
}
#endif
