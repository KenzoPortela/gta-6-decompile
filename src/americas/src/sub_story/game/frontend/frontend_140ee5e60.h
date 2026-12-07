#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ee5e60_32 s_1400016d0_33
#define s_140ee5eb0_33 s_1400016d0_33
#define s_140ee5eb0_32 s_140001550_33

struct s_140ee5eb0_34 {
    uint8_t _pad_0x0[8488];
    uint64_t f0x2128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee5eb0_34) == 8496, "");
#define s_140ee5e60_0 class_1463fc300
#define s_140ee5eb0_0 class_1463fc300

struct class_1463fc300;

uint64_t sub_140ee5e60(struct class_1463fc300 *a1);
uint64_t sub_140ee5eb0(struct class_1463fc300 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
