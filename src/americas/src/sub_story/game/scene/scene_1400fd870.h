#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400fd870_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[232];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[124];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fd870_0) == 432, "");

struct s_1400fd870_0;

void sub_1400fd870(struct s_1400fd870_0 *a1);

#ifdef __cplusplus
}
#endif
