#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140771e10_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2160];
    uint32_t f0x880_32;
    uint32_t f0x884_32;
    uint8_t _pad_0x888[8];
    uint64_t f0x890_64;
    uint8_t _pad_0x898[2852];
    uint8_t f0x13bc_8;
    uint8_t _pad_0x13bd[13];
    uint8_t f0x13ca_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140771e10_0) == 5067, "");

struct s_140771e10_0;

void sub_140771e10(struct s_140771e10_0 *a1);

#ifdef __cplusplus
}
#endif
