#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14061bbb0_32 s_14061bbb0_16

struct s_14061bbb0_16 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061bbb0_16) == 136, "");

struct s_14061bbb0_16;

struct s_14061bbb0_16 *sub_14061bbb0(uint32_t a1);
int32_t sub_14061bc40(uint64_t a1);

#ifdef __cplusplus
}
#endif
