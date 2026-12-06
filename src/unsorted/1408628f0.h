#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408628f0_32 s_140001550_32
#define s_1408628f0_33 s_140003a10_33
#define s_1408628f0_36 s_140003a10_33
#define s_1408629d0_32 s_140001550_32
#define s_1408629d0_33 s_140003a10_33
#define s_1408629d0_35 s_1408629d0_16

struct s_1408628f0_34 {
    uint8_t _pad_0x0[4792];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408628f0_34) == 4800, "");
struct s_1408628f0_35 {
    uint8_t _pad_0x0[1744];
    uint32_t f0x6d0_32;
    uint32_t f0x6d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408628f0_35) == 1752, "");
struct s_1408629d0_16 {
    uint8_t _pad_0x0[74608];
    union { uint32_t f0x12370_32; float f0x12370_f32; };
    union { uint32_t f0x12374_32; float f0x12374_f32; };
    uint8_t _pad_0x12378[427];
    uint8_t f0x12523_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408629d0_16) == 75044, "");
struct s_1408629d0_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408629d0_34) == 4784, "");

void sub_1408628f0(uint128_t a1, uint128_t a2, uint64_t a3);
void sub_1408629d0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
