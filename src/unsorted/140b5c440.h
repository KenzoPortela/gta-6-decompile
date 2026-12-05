#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b5c440_0 s_1400016d0_33
#define s_140b5c440_1 s_14053eac0_37
#define s_140b5c440_33 s_1404ab480_34
#define s_140b5c440_34 s_140040480_32

struct s_140b5c440_32 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
    uint8_t _pad_0x2150[4];
    uint8_t f0x2154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5c440_32) == 8533, "");

struct s_1400016d0_33;
struct s_14053eac0_37;

void sub_140b5c440(struct s_140b5c440_0 *a1, struct s_140b5c440_1 *a2);

#ifdef __cplusplus
}
#endif
