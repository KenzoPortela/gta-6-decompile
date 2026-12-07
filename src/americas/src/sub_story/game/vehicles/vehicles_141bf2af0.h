#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bf2af0_0 s_140004b40_0

struct s_141bf2af0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[19];
    uint8_t f0x9f_8;
    uint8_t _pad_0xa0[1888];
    uint64_t f0x800_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf2af0_1) == 2056, "");

struct s_140004b40_0;
struct s_141bf2af0_1;

uint64_t sub_141bf2af0(struct s_141bf2af0_0 *a1, struct s_141bf2af0_1 *a2);

#ifdef __cplusplus
}
#endif
