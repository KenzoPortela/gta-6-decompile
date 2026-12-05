#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407c62f0_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[7];
    uint16_t f0x74_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c62f0_0) == 118, "");
struct s_1407c62f0_32 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[76];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c62f0_32) == 336, "");

struct s_1407c62f0_0;

void *sub_1407c62f0(struct s_1407c62f0_0 *a1);

#ifdef __cplusplus
}
#endif
