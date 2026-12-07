#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142077260_1 s_1400016d0_33
#define s_142077260_0 s_14041bc50_35
#define s_142077260_32 s_140001440_34
#define s_142077260_33 s_140004ce0_1

struct s_142077260_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142077260_34) == 48, "");
struct s_142077260_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142077260_35) == 48, "");
struct s_142077260_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142077260_36) == 24, "");
struct s_142077260_37 {
    uint8_t _pad_0x0[867];
    uint8_t f0x363_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142077260_37) == 868, "");

struct s_14041bc50_35;
struct s_1400016d0_33;

void sub_142077260(struct s_142077260_0 *a1, struct s_142077260_1 *a2);

#ifdef __cplusplus
}
#endif
