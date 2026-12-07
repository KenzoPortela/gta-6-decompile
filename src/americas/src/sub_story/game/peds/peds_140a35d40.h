#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a35d40_32 s_1400016d0_33
#define s_140a364a0_32 s_1400016d0_33
#define s_140a364a0_0 s_140439100_0

struct s_140a367c0_32 {
    uint8_t _pad_0x0[3648];
    uint64_t f0xe40_64;
    uint8_t _pad_0xe48[7];
    uint8_t f0xe4f_8;
    uint8_t _pad_0xe50[8];
    uint16_t f0xe58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a367c0_32) == 3674, "");
#define s_140a364a0_33 class_1463ca1c0

struct class_14665a4f0;

void sub_140a364a0(struct class_14665a4f0 *a1);
int8_t sub_140a36770(uint32_t a1);
int8_t sub_140a36780(void *a1, uint32_t a2);
int8_t sub_140a367a0(uint32_t a1);
int8_t sub_140a367c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
