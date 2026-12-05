#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407e33c0_32 s_140006c10_32
#define s_1407e33c0_33 s_140082c10_34
#define s_1407e33c0_34 s_140001440_34

struct s_1407e33c0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[111];
    uint8_t f0x8b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e33c0_2) == 140, "");
#define s_1407e33c0_0 class_1461d7020

struct class_1461d7020;
struct class_1462e68f0;
struct s_1407e33c0_2;

int32_t sub_1407e33c0(struct class_1461d7020 *a1, struct class_1462e68f0 *a2, struct s_1407e33c0_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
