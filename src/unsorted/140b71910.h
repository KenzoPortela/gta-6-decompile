#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b71940_32 s_1400016d0_33
#define s_140b71940_33 s_1400ce820_33
#define s_140b71940_34 s_140001440_32
#define s_140b71940_35 s_1402af490_44

struct s_140b71940_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2128];
    uint64_t f0x860_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b71940_0) == 2152, "");

struct class_1462f7170;
struct s_140b71940_0;

uint64_t sub_140b71940(struct s_140b71940_0 *a1);

#ifdef __cplusplus
}
#endif
