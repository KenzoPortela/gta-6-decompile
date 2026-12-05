#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140293f80_32 s_1401af390_1

struct s_140293fa0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140293fa0_32) == 24, "");
struct s_140293fa0_33 {
    uint8_t _pad_0x0[849];
    uint8_t f0x351_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140293fa0_33) == 850, "");

#define s_144ef66b0_0 class_1463e5de0
struct class_1463e5de0;

int8_t sub_140293f80(uint64_t a1);
int8_t sub_140293fa0(struct s_144ef66b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
