#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cd7e00_32 s_140001440_34
#define s_142cd7e00_33 s_1401148f0_33

struct s_142cd7e00_34 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[508];
    uint8_t f0x268_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cd7e00_34) == 617, "");
struct s_142cd7e00_35 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[97];
    uint8_t f0x135_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cd7e00_35) == 310, "");

void sub_142cd7df0(void *a1);
void sub_142cd7e00(uint32_t a1);

#ifdef __cplusplus
}
#endif
