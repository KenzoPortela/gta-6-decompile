#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cef9d0_0 s_140013e80_0
#define s_140cefa60_0 s_140001440_32
#define s_140cefa60_1 s_140253370_40
#define s_140cefa60_32 s_1402c1e80_39
#define s_140cefa60_35 s_140434cb0_36
#define s_140cefa60_36 s_140434cb0_36

struct s_140cefa60_33 {
    uint8_t _pad_0x0[2608];
    uint64_t f0xa30_64;
    uint8_t _pad_0xa38[56];
    uint64_t f0xa70_64;
    uint8_t _pad_0xa78[156];
    uint32_t f0xb14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cefa60_33) == 2840, "");
struct s_140cefa60_34 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[108];
    uint64_t f0x208_64;
    uint8_t _pad_0x210[68];
    uint16_t f0x254_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cefa60_34) == 598, "");

struct s_140013e80_0;
struct s_140001440_32;
struct s_140253370_40;

void sub_140cef9d0(struct s_140cef9d0_0 *a1, uint64_t a2);
void sub_140cefa60(struct s_140cefa60_0 *a1, struct s_140cefa60_1 *a2);

#ifdef __cplusplus
}
#endif
