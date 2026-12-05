#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140466a20_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint64_t f0x14_64;
    uint8_t f0x1c_8;
    uint64_t f0x1d_64;
    uint16_t f0x25_16;
    uint8_t _pad_0x27[1];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140466a20_0) == 44, "");

struct s_140466a20_0;

struct s_140466a20_0 *sub_140466a20(struct s_140466a20_0 *a1);

#ifdef __cplusplus
}
#endif
