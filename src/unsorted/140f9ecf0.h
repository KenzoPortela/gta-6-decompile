#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f9ecf0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[984];
    uint32_t f0x410_32;
    uint32_t f0x414_32;
    uint64_t f0x418_64;
    uint8_t _pad_0x420[32];
    uint32_t f0x440_32;
    uint32_t f0x444_32;
    uint64_t f0x448_64;
    uint32_t f0x450_32;
    uint32_t f0x454_32;
    uint64_t f0x458_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9ecf0_0) == 1120, "");

struct s_140f9ecf0_0;

void sub_140f9ecf0(struct s_140f9ecf0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
