#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d29a00_35 s_140004430_0
#define s_140d29a00_32 s_140001550_32
#define s_140d29a00_33 s_140003a10_33
#define s_140d29a00_34 s_1400313f0_36
#define s_140d29a00_36 s_140003a10_33
#define s_140d29a00_37 s_140003a10_33

struct s_140d29a00_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[18942];
    uint8_t f0x4a0a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29a00_0) == 18955, "");

struct s_140d29a00_0;

int8_t sub_140d299f0(struct s_140d29a00_0 *a1);
int8_t sub_140d29a00(struct s_140d29a00_0 *a1);
void sub_140d29b50(uint8_t a1);

#ifdef __cplusplus
}
#endif
