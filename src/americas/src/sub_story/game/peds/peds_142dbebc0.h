#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142dbebc0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[22240];
    uint32_t f0x56f0_32;
    uint8_t _pad_0x56f4[464];
    uint32_t f0x58c4_32;
    uint8_t _pad_0x58c8[8];
    uint32_t f0x58d0_32;
    uint8_t _pad_0x58d4[464];
    uint32_t f0x5aa4_32;
    uint8_t _pad_0x5aa8[8];
    uint32_t f0x5ab0_32;
    uint8_t _pad_0x5ab4[464];
    uint32_t f0x5c84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dbebc0_0) == 23688, "");

struct s_142dbebc0_0;

int32_t sub_142dbebc0(struct s_142dbebc0_0 *a1);

#ifdef __cplusplus
}
#endif
