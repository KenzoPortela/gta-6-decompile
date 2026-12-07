#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407d3e80_0 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[158];
    uint8_t f0xde_8;
    uint8_t f0xdf_8;
    uint8_t _pad_0xe0[2];
    uint8_t f0xe2_8;
    uint8_t f0xe3_8;
    uint8_t f0xe4_8;
    uint8_t f0xe5_8;
    uint8_t _pad_0xe6[6];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d3e80_0) == 240, "");

struct s_1407d3e80_0;

int8_t sub_1407d3e80(struct s_1407d3e80_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
