#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141077b30_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[1];
    uint16_t f0x49_16;
    uint8_t _pad_0x4b[1];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141077b30_0) == 77, "");

struct s_141077b30_0;

int32_t sub_141077b30(struct s_141077b30_0 *a1);

#ifdef __cplusplus
}
#endif
