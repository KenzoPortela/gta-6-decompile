#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14055ef90_1 s_14010bb10_0
#define s_14055f380_1 s_14010bb10_0
#define s_14055ef70_0 s_14055eea0_0
#define s_14055ef90_32 s_140001440_34
#define s_14055ef90_33 s_140001440_34
#define s_14055f380_32 s_1401a1f00_32

struct s_14055eea0_0 {
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[352];
    uint16_t f0x244_16;
    uint16_t f0x246_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055eea0_0) == 584, "");
struct s_14055ef90_0 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
    uint8_t _pad_0x178[192];
    uint64_t f0x238_64;
    uint32_t f0x240_32;
    uint8_t _pad_0x244[4];
    uint16_t f0x248_16;
    uint8_t _pad_0x24a[2];
    uint32_t f0x24c_32;
    uint32_t f0x250_32;
    uint8_t f0x254_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055ef90_0) == 597, "");
struct s_14055f380_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad_0x10[192];
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            union { uint32_t f0xdc_32; float f0xdc_f32; };
            uint8_t _pad_0xe0[4];
            uint32_t f0xe4_32;
            uint64_t f0xe8_64;
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[8];
            uint32_t f0x108_32;
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            uint64_t f0x110_64;
            uint16_t f0x118_16;
            uint16_t f0x11a_16;
            uint8_t _pad_0x11c[1];
            uint8_t f0x11d_8;
            uint8_t _pad_0x11e[310];
            uint8_t f0x254_8;
            uint8_t _pad_0x255[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[596];
            uint32_t f0x254_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055f380_0) == 600, "");

struct s_14055eea0_0;
struct s_14055eea0_0;
struct s_14055ef90_0;
struct s_14010bb10_0;
struct s_14055f380_0;
struct s_14010bb10_0;

extern uint32_t g_146dd5c10;
extern uint8_t g_1498f78a9;

void sub_14055eea0(struct s_14055eea0_0 *a1, uint16_t a2, uint16_t a3, struct s_14055ef90_1 *a4, uint32_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint32_t a9, uint32_t a10);
void sub_14055ef70(struct s_14055ef70_0 *a1, uint64_t a2, uint16_t a3);
void sub_14055ef90(struct s_14055ef90_0 *a1, struct s_14055ef90_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6);
uint128_t sub_14055f260(void *a1, void *a2);
void sub_14055f380(struct s_14055f380_0 *a1, struct s_14055f380_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
