#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d2c140_33 s_1400854e0_32
#define s_140d2c140_0 s_140093560_0
#define s_140d2c140_32 s_140632c70_32
#define s_140d2c290_0 s_1400feec0_32

struct s_140d2c140_34 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[42];
    uint8_t f0x206_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2c140_34) == 519, "");
struct s_140d2c320_1 {
    uint8_t _pad_0x0[12288];
    uint32_t f0x3000_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2c320_1) == 12292, "");
struct s_140d2c320_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28908];
    uint32_t f0x7118_32;
    uint8_t _pad_0x711c[28908];
    uint32_t f0xe208_32;
    uint8_t _pad_0xe20c[28908];
    uint32_t f0x152f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2c320_32) == 86780, "");
struct s_140d2c320_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[156];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[13];
    uint8_t f0xcd_8;
    uint8_t f0xce_8;
    uint8_t _pad_0xcf[28689];
    uint32_t f0x70e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2c320_33) == 28900, "");

struct s_140093560_0;
struct s_1400feec0_32;
struct s_140d2c320_1;

extern uint64_t g_1491f9070;

void sub_140d2c120(void *a1);
void sub_140d2c130(void *a1);
uint64_t sub_140d2c140(struct s_140d2c140_0 *a1);
int8_t sub_140d2c290(struct s_140d2c290_0 *a1, void *a2, struct s_140d2c320_1 *a3);
int32_t sub_140d2c310(uint32_t a1, struct s_140d2c320_1 *a2);
int32_t sub_140d2c320(uint32_t a1, struct s_140d2c320_1 *a2);

#ifdef __cplusplus
}
#endif
