#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140528670_0 {
    uint8_t _pad_0x0[1832];
    uint32_t f0x728_32;
    uint32_t f0x72c_32;
    uint8_t _pad_0x730[12];
    uint32_t f0x73c_32;
    uint8_t _pad_0x740[12];
    uint32_t f0x74c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140528670_0) == 1872, "");

struct s_140528670_0;

void sub_140528670(struct s_140528670_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
