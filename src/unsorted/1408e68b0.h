#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408e68b0_35 s_1408e6660_32
#define s_1408e68b0_34 s_1400535c0_34
#define s_1408e68b0_36 s_14004cb50_0
#define s_1408e68b0_38 s_14004cb50_0
#define s_1408e68b0_39 s_140126df0_0
#define s_1408e68b0_40 s_140001440_32

struct s_1408e68b0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e68b0_1) == 32, "");
struct s_1408e68b0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e68b0_32) == 138, "");
struct s_1408e68b0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e68b0_33) == 16, "");
struct s_1408e68b0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e68b0_37) == 40, "");
#define s_1408e68b0_0 class_146523ca0

struct class_146523ca0;
struct s_1408e68b0_1;

uint64_t sub_1408e68b0(struct class_146523ca0 *a1, struct s_1408e68b0_1 *a2);

#ifdef __cplusplus
}
#endif
