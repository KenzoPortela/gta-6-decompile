#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407a11e0_32 s_1400016d0_33
#define s_1407a1ee0_32 s_1400016d0_33
#define s_1407a2220_32 s_1400016d0_33
#define s_1407a1dc0_0 s_14026bba0_0
#define s_1407a2410_32 s_14026bba0_0
#define s_1407a1de0_0 s_1403de2c0_0
#define s_1407a1f20_0 s_1403de2c0_0
#define s_1407a2180_0 s_1403de2c0_0
#define s_1407a11e0_0 s_14067ec80_0
#define s_1407a1ee0_0 s_14067ec80_0
#define s_1407a2220_0 s_14067ec80_0
#define s_1407a2410_0 s_14067ec80_0
#define s_1407a2220_33 s_1407a2220_16
#define s_1407a2410_1 s_140005030_32

struct s_1407a11e0_2 {
    uint8_t _pad_0x0[2544];
    uint32_t f0x9f0_32;
    uint32_t f0x9f4_32;
    uint8_t _pad_0x9f8[4];
    union { uint32_t f0x9fc_32; float f0x9fc_f32; };
    union { uint32_t f0xa00_32; float f0xa00_f32; };
    uint8_t _pad_0xa04[64];
    uint32_t f0xa44_32;
    uint8_t _pad_0xa48[384];
    uint32_t f0xbc8_32;
    uint8_t _pad_0xbcc[12];
    uint32_t f0xbd8_32;
    uint8_t _pad_0xbdc[12];
    uint32_t f0xbe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a11e0_2) == 3052, "");
struct s_1407a2220_16 {
    uint8_t _pad_0x0[25560];
    union { uint32_t f0x63d8_32; float f0x63d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a2220_16) == 25564, "");

struct s_14067ec80_0;
struct s_1407a11e0_2;
struct s_14026bba0_0;
struct s_1403de2c0_0;
struct s_14067ec80_0;
struct s_1403de2c0_0;
struct s_1403de2c0_0;
struct s_14067ec80_0;
struct s_14067ec80_0;
struct s_140005030_32;

void sub_1407a11e0(struct s_1407a11e0_0 *a1, uint128_t a2, struct s_1407a11e0_2 *a3);
int8_t sub_1407a1dc0(struct s_1407a1dc0_0 *a1);
void sub_1407a1de0(struct s_1407a1de0_0 *a1, uint32_t a2, void *a3);
void sub_1407a1ee0(struct s_1407a1ee0_0 *a1, void *a2, void *a3);
void sub_1407a1f20(struct s_1407a1f20_0 *a1, uint32_t a2, float a3, uint8_t a4);
void sub_1407a2180(struct s_1407a2180_0 *a1, uint32_t a2, void *a3);
void sub_1407a2220(struct s_1407a2220_0 *a1, void *a2);
void sub_1407a2410(struct s_1407a2410_0 *a1, struct s_1407a2410_1 *a2);

#ifdef __cplusplus
}
#endif
