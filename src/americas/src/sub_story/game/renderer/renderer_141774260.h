#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141774260_0 s_1400016d0_33
#define s_141774260_33 s_1401b0c90_33
#define s_141774260_37 s_141774260_35

struct s_141774260_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141774260_32) == 282, "");
struct s_141774260_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141774260_34) == 40, "");
struct s_141774260_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141774260_35) == 48, "");
struct s_141774260_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141774260_36) == 40, "");

struct s_1400016d0_33;

int8_t sub_141774260(struct s_141774260_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
