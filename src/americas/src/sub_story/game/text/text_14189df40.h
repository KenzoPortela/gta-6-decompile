#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14189df40_0 s_140886cc0_0
#define s_14189e160_0 s_140886cc0_0
#define s_14189df40_34 s_1400ef050_32
#define s_14189df40_35 s_140bc9830_35
#define s_14189df40_36 s_14000bb80_33
#define s_14189df40_38 s_140014c20_0
#define s_14189df40_39 s_1400682f0_2

struct s_14189df40_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189df40_32) == 16, "");
struct s_14189df40_33 {
    uint8_t _pad_0x0[533];
    uint8_t f0x215_8;
    uint8_t _pad_0x216[126];
    uint32_t f0x294_32;
    uint32_t f0x298_32;
    uint8_t _pad_0x29c[8];
    uint32_t f0x2a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189df40_33) == 680, "");
struct s_14189df40_37 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189df40_37) == 28, "");

struct s_140886cc0_0;
struct s_140886cc0_0;

extern const uint8_t g_1463b9690[];
extern const uint8_t g_1463b96b8[];

void sub_14189df40(struct s_14189df40_0 *a1, uint32_t a2);
void sub_14189e130(void *a1, uint32_t a2);
void sub_14189e160(struct s_14189e160_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
