#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14555e600_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[87];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[129356];
    uint32_t f0x1f9c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555e600_0) == 129480, "");

struct s_14555e600_0;

void sub_14555e600(struct s_14555e600_0 *a1);

#ifdef __cplusplus
}
#endif
