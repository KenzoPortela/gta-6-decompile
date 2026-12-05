#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140450720_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[16];
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t _pad_0x46[18];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140450720_0) == 96, "");

struct s_140450720_0;

void sub_140450720(struct s_140450720_0 *a1);

#ifdef __cplusplus
}
#endif
