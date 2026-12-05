#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c65cf0_0 s_1400778c0_32

struct s_140c65c40_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[158];
    uint8_t f0xba_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c65c40_0) == 187, "");

struct s_140c65c40_0;
struct s_1400778c0_32;

struct s_140c65cf0_0 *sub_140c65c40(struct s_140c65c40_0 *a1, struct s_140c65cf0_0 *a2);
void sub_140c65cf0(struct s_140c65cf0_0 *a1);

#ifdef __cplusplus
}
#endif
