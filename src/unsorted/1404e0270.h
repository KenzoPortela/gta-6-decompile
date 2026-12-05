#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404e0270_32 s_1400016d0_33
#define s_1404e0270_34 s_14006bfa0_0
#define s_1404e0270_0 s_1404dfaa0_0
#define s_1404e0270_35 s_1404dfaa0_32
#define s_1404e0270_33 s_14000c2f0_32
#define s_1404e0270_37 s_1400019e0_34

struct s_1404e0270_36 {
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[16];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e0270_36) == 284, "");

struct s_1404dfaa0_0;

int32_t sub_1404e0270(struct s_1404e0270_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
