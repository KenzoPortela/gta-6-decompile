#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440d7d10_32 s_140055980_0
#define s_1440d7d10_34 s_140051bc0_1
#define s_1440d7d10_35 s_140051bc0_1
#define s_1440d7d10_36 s_140051bc0_1
#define s_1440d7d10_37 s_140051bc0_1

struct s_1440d7d10_0 {
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[11];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d7d10_0) == 160, "");
struct s_1440d7d10_33 {
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[95];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d7d10_33) == 252, "");

struct s_1440d7d10_0;

void sub_1440d7d10(struct s_1440d7d10_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
