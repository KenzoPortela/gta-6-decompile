#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140be6c90_0 s_1400016d0_33
#define s_140be6c90_1 s_140057970_32
#define s_140be6c90_2 s_140001830_35
#define s_140be6c90_3 s_14006be10_32
#define s_140be6c90_32 s_14006be10_32

struct s_140be6c90_33 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint32_t f0x3bc_32;
    uint64_t f0x3c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be6c90_33) == 968, "");

struct s_1400016d0_33;
struct s_140057970_32;
struct s_140001830_35;
struct s_14006be10_32;

extern const uint8_t g_146516410[];
extern const uint8_t g_146516450[];

int8_t sub_140be6c90(struct s_140be6c90_0 *a1, struct s_140be6c90_1 *a2, struct s_140be6c90_2 *a3, struct s_140be6c90_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
