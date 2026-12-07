#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142056cc0_0 {
    uint8_t _pad_0x0[1760];
    uint32_t f0x6e0_32;
    uint8_t _pad_0x6e4[428];
    uint64_t f0x890_64;
    uint8_t _pad_0x898[56];
    uint32_t f0x8d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142056cc0_0) == 2260, "");

struct s_142056cc0_0;

uint64_t sub_142056cc0(struct s_142056cc0_0 *a1);

#ifdef __cplusplus
}
#endif
