#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451a1160_0 s_1401decb0_36
#define s_1451a1160_33 s_1401decb0_37
#define s_1451a1160_32 s_1407c0290_34
#define s_1451a1160_35 s_140014250_35

struct s_1451a1160_34 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[20];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a1160_34) == 320, "");

struct s_1401decb0_36;

int8_t sub_1451a1160(struct s_1451a1160_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
