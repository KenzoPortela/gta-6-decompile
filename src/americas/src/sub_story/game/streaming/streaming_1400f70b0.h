#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400f70b0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t _pad_0x55[3];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f70b0_0) == 92, "");

struct s_1400f70b0_0;

int32_t sub_1400f70b0(struct s_1400f70b0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
