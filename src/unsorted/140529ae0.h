#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140529ae0_0 {
    uint8_t _pad_0x0[1824];
    uint32_t f0x720_32;
    uint32_t f0x724_32;
    uint8_t _pad_0x728[16];
    uint32_t f0x738_32;
    uint8_t _pad_0x73c[12];
    uint32_t f0x748_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529ae0_0) == 1868, "");

struct s_140529ae0_0;

void sub_140529ae0(struct s_140529ae0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
