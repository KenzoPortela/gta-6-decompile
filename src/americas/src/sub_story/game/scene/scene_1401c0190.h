#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401c0190_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[105];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c0190_32) == 290, "");
struct s_1401c0190_33 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[3272];
    uint32_t f0xd00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c0190_33) == 3332, "");

void *sub_1401c0190(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
