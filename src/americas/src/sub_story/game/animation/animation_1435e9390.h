#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435e9390_32 s_140132610_33
#define s_1435e9390_33 s_140088aa0_34
#define s_1435e9390_34 s_140088aa0_34

struct s_1435e9390_2 {
    uint8_t _pad_0x0[36];
    uint16_t f0x24_16;
    uint8_t _pad_0x26[10];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e9390_2) == 52, "");
struct s_1435e9390_3 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[30];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e9390_3) == 52, "");

struct s_1435e9390_2;
struct s_1435e9390_3;

uint64_t sub_1435e9390(uint32_t a1, void *a2, struct s_1435e9390_2 *a3, struct s_1435e9390_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
