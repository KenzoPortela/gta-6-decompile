#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f943c0_0 s_1400016d0_33
#define s_141f943c0_38 s_140e69ee0_32
#define s_141f943c0_37 s_141a1dd10_49
#define s_141f943c0_32 s_140212470_32
#define s_141f943c0_33 s_140001440_32
#define s_141f943c0_34 s_140003340_34

struct s_141f943c0_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f943c0_35) == 72, "");
struct s_141f943c0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[18];
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f943c0_36) == 59, "");

struct s_1400016d0_33;

uint64_t sub_141f943c0(struct s_141f943c0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
