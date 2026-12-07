#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c4e860_1 s_1400016d0_33
#define s_140c4e860_34 s_1400065c0_32
#define s_1416b2240_0 s_1400016d0_33

struct s_140c4e860_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4e860_32) == 144, "");
struct s_140c4e860_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4e860_33) == 40, "");
struct s_140c4e860_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4e860_35) == 32, "");
struct s_140c4e860_36 {
    uint8_t _pad_0x0[1232];
    uint8_t f0x4d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4e860_36) == 1233, "");
struct s_140c4e860_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4e860_37) == 48, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_140c4e860(struct s_1416b2240_0 *a1, struct s_140c4e860_1 *a2);

#ifdef __cplusplus
}
#endif
