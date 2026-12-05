#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f9e2c0_32 s_140001550_32
#define s_140f9e2c0_33 s_140003a10_33
#define s_140f9e2c0_34 s_14011b010_33
#define s_140f9e2c0_35 s_140003a10_33
#define s_140f9e2c0_36 s_140003a10_33
#define s_140f9e2c0_37 s_140003a10_33

struct s_140f9e400_0 {
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[221];
    uint64_t f0xe0_64;
    uint16_t f0xe8_16;
    uint8_t _pad_0xea[6];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[46];
    uint64_t f0x128_64;
    uint16_t f0x130_16;
    uint8_t _pad_0x132[22];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9e400_0) == 336, "");

struct s_140f9e400_0;

void sub_140f9e2c0(void *a1);
void sub_140f9e3f0(struct s_140f9e400_0 *a1, void *a2);
struct s_140f9e400_0 *sub_140f9e400(struct s_140f9e400_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
