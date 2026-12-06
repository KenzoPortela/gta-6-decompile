#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140823240_1 s_1400016d0_33
#define s_140821290_0 s_14008e810_0
#define s_140821ec0_0 s_14008e810_0
#define s_140822230_0 s_14008e810_0
#define s_140823240_0 s_14008e810_0
#define s_140821630_0 s_140380920_0
#define s_140822db0_0 s_140380920_0
#define s_140822230_32 s_140463520_32
#define s_140821290_32 s_14000b5b0_33
#define s_140821290_35 s_140001440_34
#define s_140821290_36 s_140001440_34
#define s_140821290_37 s_140001440_34
#define s_140821630_32 s_140001440_34
#define s_1408218d0_1 s_140456630_0
#define s_1408218d0_32 s_140001440_34
#define s_1408218d0_33 s_140001440_34
#define s_140821ec0_32 s_140001440_34
#define s_140822230_33 s_140001440_34
#define s_140822230_34 s_140051d40_34
#define s_140822230_35 s_140051d40_34
#define s_140822230_37 s_1400d0d50_35
#define s_140822230_39 s_1400d0d50_35
#define s_140822230_40 s_14000b810_32
#define s_140822230_41 s_1400095a0_32
#define s_140822db0_32 s_140189130_33
#define s_140822fb0_0 s_140005030_32
#define s_140823240_33 s_140068c00_35
#define s_140823240_34 s_1400dd220_37
#define s_140823240_35 s_14000bb80_34
#define s_140823240_36 s_1400065c0_32
#define s_140823240_37 s_1401f7500_95

struct s_140821290_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[8];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[135];
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint64_t f0xc8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[4];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[152];
            uint64_t f0xc0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140821290_33) == 208, "");
struct s_140822230_36 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822230_36) == 2352, "");
struct s_140822230_38 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822230_38) == 2352, "");
struct s_140822db0_16 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[48];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822db0_16) == 72, "");
struct s_140822e30_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140822e30_0) == 44, "");
struct s_140823240_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140823240_32) == 2352, "");
#define s_140821290_34 class_146657060

struct class_1463cc000;
struct class_1463cc1a0;
struct s_14008e810_0;
struct s_140380920_0;
struct s_140456630_0;
struct s_14008e810_0;
struct s_14008e810_0;
struct s_140380920_0;
struct s_140822e30_0;
struct s_140005030_32;
struct s_14008e810_0;
struct s_1400016d0_33;

void sub_140821290(struct s_140821290_0 *a1);
void sub_140821630(struct s_140821630_0 *a1);
void sub_140821ec0(struct s_140821ec0_0 *a1);
void sub_140822230(struct s_140822230_0 *a1);
uint128_t sub_140822d70(void *a1);
void sub_140822db0(struct s_140822db0_0 *a1, void *a2, float a3);
void sub_140822e30(struct s_140822e30_0 *a1, void *a2, void *a3);
int8_t sub_140822fb0(struct s_140822fb0_0 *a1, void *a2, void *a3, void *a4);
void sub_140823240(struct s_140823240_0 *a1, struct s_140823240_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
