#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b9c7f0_0 s_1400016d0_33
#define s_140b9c880_0 s_140117d30_32
#define s_140b9c8e0_3 s_1404f8150_0
#define s_140b9c8e0_2 s_1408fd100_0
#define s_140b9cb30_0 s_1408fd100_0
#define s_140b9cb60_0 s_1408fd100_0
#define s_140b9c8e0_32 s_14016c040_32
#define s_140b9c8e0_34 s_140001440_34

struct s_140b9c8e0_33 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[27];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9c8e0_33) == 44, "");
#define s_140b9c7f0_32 class_1463e5de0

struct s_1400016d0_33;
struct s_140117d30_32;
struct s_1408fd100_0;
struct s_1404f8150_0;
struct s_1408fd100_0;
struct s_1408fd100_0;

void sub_140b9c7f0(struct s_140b9c7f0_0 *a1, struct s_140b9c8e0_2 *a2, struct s_140b9c8e0_3 *a3, uint8_t a4);
void sub_140b9c840(uint64_t a1, uint32_t a2);
void sub_140b9c880(struct s_140b9c880_0 *a1, uint128_t a2);
void sub_140b9c8e0(uint32_t a1, uint128_t a2, struct s_140b9c8e0_2 *a3, struct s_140b9c8e0_3 *a4, uint8_t a5);
void sub_140b9cb30(struct s_140b9cb30_0 *a1, void *a2);
void sub_140b9cb60(struct s_140b9cb60_0 *a1, uint32_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
