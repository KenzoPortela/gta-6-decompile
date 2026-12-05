#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140abce50_0 s_1400016d0_33
#define s_140abce50_33 s_140003730_35
#define s_140abce50_34 s_140001440_34
#define s_140abce50_35 s_1408ac060_33

struct s_140abce50_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abce50_32) == 144, "");

struct s_1400016d0_33;

void sub_140abce30(struct s_140abce50_0 *a1);
uint64_t sub_140abce50(struct s_140abce50_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
