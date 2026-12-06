#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a7e7a0_32 s_1401506a0_32

struct s_140a7e7a0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[98];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[101];
    uint8_t f0x101_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7e7a0_0) == 258, "");

struct s_140a7e7a0_0;

int32_t sub_140a7e7a0(struct s_140a7e7a0_0 *a1);

#ifdef __cplusplus
}
#endif
