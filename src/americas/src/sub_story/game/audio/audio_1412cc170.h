#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412cc170_1 s_1402529b0_3
#define s_1412cc170_32 s_140252dd0_32
#define s_1412cc170_33 s_1400065c0_32
#define s_1412cc170_36 s_140001550_33

struct s_1412cc170_34 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cc170_34) == 9, "");
struct s_1412cc170_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cc170_35) == 24, "");

struct s_1402529b0_3;

void sub_1412cc170(void *a1, struct s_1412cc170_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
