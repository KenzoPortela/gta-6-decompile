#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444ec5a0_0 s_140007b80_0
#define s_1444ec5a0_32 s_140051d40_34
#define s_1444ec5a0_34 s_1401148f0_33

struct s_1444ec5a0_35 {
    uint8_t _pad_0x0[384];
    uint8_t f0x180_8;
    uint8_t _pad_0x181[15];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444ec5a0_35) == 408, "");
struct s_1444ec5a0_36 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[2532];
    uint32_t f0xab8_32;
    uint32_t f0xabc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444ec5a0_36) == 2752, "");
#define s_1444ec5a0_33 class_1466cb1e0

struct s_140007b80_0;

void sub_1444ec5a0(struct s_1444ec5a0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
