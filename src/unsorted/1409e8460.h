#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409e8540_3 s_14005d3e0_0

struct s_1409e84d0_0 {
    uint8_t _pad_0x0[2156];
    uint32_t f0x86c_32;
    uint8_t _pad_0x870[11091];
    uint8_t f0x33c3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e84d0_0) == 13252, "");
struct s_1409e8540_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1840];
            uint64_t f0x730_64;
            union { uint32_t f0x738_32; float f0x738_f32; };
            union { uint32_t f0x73c_32; float f0x73c_f32; };
            uint32_t f0x740_32;
            uint8_t _pad_0x744[6];
            uint64_t f0x74a_64;
            uint8_t _pad_0x752[2];
            uint8_t f0x754_8;
            uint8_t _pad_0x755[3];
            uint64_t f0x758_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1873];
            uint8_t f0x751_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e8540_0) == 1888, "");
struct s_1409e8540_32 {
    uint8_t _pad_0x0[105012];
    uint32_t f0x19a34_32;
    uint32_t f0x19a38_32;
    uint32_t f0x19a3c_32;
    uint32_t f0x19a40_32;
    uint8_t _pad_0x19a44[60];
    union { uint32_t f0x19a80_32; float f0x19a80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e8540_32) == 105092, "");
struct s_1409e8620_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e8620_0) == 88, "");
struct s_1409e8620_1 {
    uint8_t _pad_0x0[1776];
    union { uint32_t f0x6f0_32; float f0x6f0_f32; };
    union { uint32_t f0x6f4_32; float f0x6f4_f32; };
    uint8_t _pad_0x6f8[28];
    uint8_t f0x714_8;
    uint8_t _pad_0x715[11];
    uint64_t f0x720_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e8620_1) == 1832, "");

struct s_1409e84d0_0;
struct s_1409e8540_0;
struct s_14005d3e0_0;
struct s_1409e8620_0;
struct s_1409e8620_1;

void sub_1409e8460(void *a1, uint128_t a2, uint128_t a3, void *a4, uint32_t a5);
void sub_1409e8490(void *a1, uint128_t a2, uint128_t a3, void *a4, uint32_t a5);
void sub_1409e84d0(struct s_1409e84d0_0 *a1, uint128_t a2, uint128_t a3, void *a4, uint32_t a5);
int8_t sub_1409e8540(struct s_1409e8540_0 *a1, float a2, float a3, struct s_1409e8540_3 *a4);
uint128_t sub_1409e8620(struct s_1409e8620_0 *a1, struct s_1409e8620_1 *a2);

#ifdef __cplusplus
}
#endif
