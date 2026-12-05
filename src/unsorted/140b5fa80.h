#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b5fa80_32 s_1400016d0_33
#define s_140b5fa80_0 s_14074f330_0
#define s_140b5fa80_2 s_140001550_33
#define s_140b5fa80_33 s_140086830_43
#define s_140b5fca0_34 s_1409e66c0_33

struct s_140b5fca0_32 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5fca0_32) == 4288, "");
struct s_140b5fca0_33 {
    uint8_t _pad_0x0[3264];
    uint32_t f0xcc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5fca0_33) == 3268, "");

struct s_14074f330_0;
struct s_140001550_33;

extern uint32_t g_149e38e80;

void sub_140b5fa80(struct s_140b5fa80_0 *a1, float a2, struct s_140b5fa80_2 *a3, uint32_t a4, uint64_t a5);
int8_t sub_140b5fca0(uint32_t a1);

#ifdef __cplusplus
}
#endif
