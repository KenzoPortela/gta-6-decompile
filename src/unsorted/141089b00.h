#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141089b00_33 s_140151770_33
#define s_141089b00_34 s_14001b020_1

struct s_141089b00_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089b00_0) == 16, "");
struct s_141089b00_32 {
    uint8_t _pad_0x0[824];
    uint64_t f0x338_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089b00_32) == 832, "");

struct s_141089b00_0;

void sub_141089b00(struct s_141089b00_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
