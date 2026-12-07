#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456e5980_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[224];
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[6];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint64_t f0x110_64;
    uint8_t _pad_0x118[2728];
    uint64_t f0xbc0_64;
    uint64_t f0xbc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e5980_0) == 3024, "");

struct s_1456e5980_0;

void sub_1456e5980(struct s_1456e5980_0 *a1);

#ifdef __cplusplus
}
#endif
