#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421087e0_35 s_140057c80_38

struct s_1421087e0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421087e0_32) == 152, "");
struct s_1421087e0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[224];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421087e0_33) == 282, "");
struct s_1421087e0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421087e0_34) == 24, "");

int8_t sub_1421087e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
