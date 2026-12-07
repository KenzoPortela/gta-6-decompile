#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140da07d0_32 s_140001550_32
#define s_140da07d0_33 s_140003a10_33
#define s_140da07d0_34 s_140001440_34
#define s_140da07d0_36 s_140003a10_33

struct s_140da07d0_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[1];
    uint8_t f0x9_8;
    uint8_t _pad_0xa[86];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[64];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da07d0_35) == 176, "");
#define s_140da07d0_0 class_1465a8b10

struct class_1465a8b10;
struct s_1402b5780_2;

int8_t sub_140da07b0(uint64_t a1, struct s_1402b5780_2 *a2);
void sub_140da07d0(struct class_1465a8b10 *a1, struct s_1402b5780_2 *a2);

#ifdef __cplusplus
}
#endif
