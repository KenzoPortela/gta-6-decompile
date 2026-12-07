#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f875f0_0 s_1400016d0_33
#define s_141f875f0_1 s_140001440_32
#define s_141f875f0_33 s_14003d350_38
#define s_141f875f0_34 s_14003d350_38
#define s_141f875f0_36 s_14005b6d0_0
#define s_141f875f0_37 s_14005b6d0_0

struct s_141f875f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f875f0_32) == 32, "");
struct s_141f875f0_35 {
    uint8_t _pad_0x0[6085];
    uint8_t f0x17c5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f875f0_35) == 6086, "");

struct s_1400016d0_33;
struct s_140001440_32;

int32_t sub_141f875f0(struct s_141f875f0_0 *a1, struct s_141f875f0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
