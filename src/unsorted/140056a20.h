#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140056a20_0 s_140004430_0

struct s_140056a20_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[264];
    uint8_t f0x140_8;
    uint8_t f0x141_8;
    uint8_t _pad_0x142[1];
    uint8_t f0x143_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140056a20_32) == 324, "");

struct s_140004430_0;

void sub_140056a20(struct s_140056a20_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
