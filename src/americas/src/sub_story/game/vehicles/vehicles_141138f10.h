#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141138f10_1 s_1401eb240_34
#define s_141138f10_3 s_1405332f0_3
#define s_141138f10_32 s_140007210_32
#define s_141138f10_33 s_140001440_32
#define s_141138f10_34 s_140003c30_33
#define s_141138f10_35 s_1405334e0_37
#define s_141138f10_37 s_140003730_35
#define s_141138f10_38 s_140002320_36

struct s_141138f10_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141138f10_36) == 16, "");

struct s_1401eb240_34;
struct s_1405332f0_3;

int32_t sub_141138f10(void *a1, struct s_141138f10_1 *a2, uint32_t a3, struct s_141138f10_3 *a4);

#ifdef __cplusplus
}
#endif
