#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14542ba00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint16_t f0x56_16;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[40];
    uint64_t f0x88_64;
    uint16_t f0x90_16;
    uint8_t f0x92_8;
    uint8_t _pad_0x93[37];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14542ba00_0) == 192, "");

struct s_14542ba00_0;

struct s_14542ba00_0 *sub_14542ba00(struct s_14542ba00_0 *a1);

#ifdef __cplusplus
}
#endif
