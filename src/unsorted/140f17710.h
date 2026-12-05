#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f177f0_37 s_1400016d0_33
#define s_140f17710_0 s_14033f050_33
#define s_140f17710_33 s_1402af490_56
#define s_140f17710_35 s_1400aee10_36
#define s_140f177d0_32 s_14005bce0_43
#define s_140f177f0_0 s_1405bcab0_39
#define s_140f177f0_34 s_140001550_33
#define s_140f177f0_35 s_1400095a0_32
#define s_140f177f0_39 s_140039400_35
#define s_140f177f0_41 s_140088aa0_34
#define s_140f177f0_44 s_140073030_34
#define s_14033f050_33 s_14003be70_32

struct s_140f17710_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f17710_32) == 24, "");
struct s_140f17710_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f17710_34) == 24, "");
struct s_140f177f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f177f0_32) == 24, "");
struct s_140f177f0_33 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f177f0_33) == 264, "");
struct s_140f177f0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f177f0_36) == 341, "");
struct s_140f177f0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f177f0_38) == 40, "");
struct s_140f177f0_40 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f177f0_40) == 2352, "");
struct s_140f177f0_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f177f0_42) == 24, "");
struct s_140f177f0_43 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f177f0_43) == 264, "");

struct s_14003be70_32;
struct s_1405bcab0_39;

float sub_140f17710(struct s_140f17710_0 *a1, uint64_t a2, uint8_t a3, uint128_t a4);
void *sub_140f177d0(uint32_t a1, uint32_t a2);
float sub_140f177f0(struct s_140f177f0_0 *a1, uint64_t a2, uint8_t a3, uint128_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
