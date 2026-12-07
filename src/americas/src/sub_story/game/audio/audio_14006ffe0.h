#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14006ffe0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1072];
    uint32_t f0x438_32;
    uint32_t f0x43c_32;
    uint64_t f0x440_64;
    uint8_t _pad_0x448[4];
    uint32_t f0x44c_32;
    uint32_t f0x450_32;
    uint32_t f0x454_32;
    uint8_t _pad_0x458[6];
    uint32_t f0x45e_32;
    uint8_t f0x462_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006ffe0_0) == 1123, "");

struct s_14006ffe0_0;

void sub_14006ffe0(struct s_14006ffe0_0 *a1);

#ifdef __cplusplus
}
#endif
