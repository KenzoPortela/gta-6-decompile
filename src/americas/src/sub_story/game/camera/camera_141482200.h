#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141482200_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[108];
    uint8_t f0x74_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482200_0) == 117, "");
struct s_141482200_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482200_32) == 44, "");

struct s_141482200_0;

int32_t sub_141482200(struct s_141482200_0 *a1);

#ifdef __cplusplus
}
#endif
