#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e050f0_2 s_1400016d0_33
#define s_142e050f0_32 s_1400277e0_0
#define s_142e050f0_37 s_14003aff0_32
#define s_142e050f0_39 s_140003340_34
#define s_142e050f0_40 s_1409a12c0_33
#define s_142e050f0_41 s_140127da0_36
#define s_142e050f0_42 s_1400019e0_34
#define s_142e053a0_16 s_1409a12c0_33
#define s_142e053a0_32 s_140001440_32
#define s_142e05400_0 s_1400095e0_32

struct s_142e050f0_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e050f0_0) == 13, "");
struct s_142e050f0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e050f0_33) == 48, "");
struct s_142e050f0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e050f0_34) == 48, "");
struct s_142e050f0_35 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[32];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e050f0_35) == 282, "");
struct s_142e050f0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e050f0_36) == 48, "");
struct s_142e050f0_38 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e050f0_38) == 10, "");
struct s_142e053a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e053a0_0) == 16, "");

struct s_142e050f0_0;
struct s_1400016d0_33;
struct s_142e053a0_0;
struct s_1409a12c0_33;
struct s_1400095e0_32;

int32_t sub_142e050f0(struct s_142e050f0_0 *a1, uint32_t a2, struct s_142e050f0_2 *a3);
struct s_142e053a0_16 *sub_142e053a0(struct s_142e053a0_0 *a1);
int32_t sub_142e05400(struct s_142e05400_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
