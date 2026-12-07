#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c09a0_32 s_140001440_32

struct s_1420c09a0_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c09a0_33) == 7864, "");
struct s_1420c09a0_34 {
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[872];
    uint32_t f0x460_32;
    uint32_t f0x464_32;
    uint8_t _pad_0x468[37];
    uint8_t f0x48d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c09a0_34) == 1166, "");

struct s_14004dc20_0;

uint64_t class_1465d82b0__vf1(uint64_t a1, struct s_14004dc20_0 *a2);

#ifdef __cplusplus
}
#endif
