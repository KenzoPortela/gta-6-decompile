#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d25570_32 s_1400016d0_33
#define s_145d25570_0 s_1404f4ef0_43
#define s_145d25570_34 s_140014c20_0
#define s_145d25570_35 s_140001440_34

struct s_145d25570_33 {
    uint8_t _pad_0x0[8760];
    uint64_t f0x2238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d25570_33) == 8768, "");

struct class_1463b0070;

void sub_145d25570(struct class_1463b0070 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
