#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14061bce0_1 s_140031a00_38

struct s_14061bce0_0 {
    uint8_t _pad_0x0[52];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[187];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[1];
    uint8_t f0xf9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061bce0_0) == 250, "");

struct s_14061bce0_0;
struct s_140031a00_38;

int8_t sub_14061bce0(struct s_14061bce0_0 *a1, struct s_14061bce0_1 *a2);

#ifdef __cplusplus
}
#endif
