#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aa5ec0_0 s_140350650_0
#define s_140aa63c0_0 s_140aa5f70_0
#define s_140aa6930_0 s_140aa5f70_0
#define s_140aa63c0_1 s_140aa6000_1
#define s_140aa6930_32 s_140aa63c0_32
#define s_140aa63c0_33 s_1400f3720_50

struct s_140aa5f70_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[24];
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[88];
            union { uint32_t f0x80_32; float f0x80_f32; };
            uint32_t f0x84_32;
            uint8_t _pad_0x88[12];
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[36];
            uint32_t f0xc4_32;
            uint64_t f0xc8_64;
            uint8_t _pad_0xd0[656];
            union { uint32_t f0x360_32; float f0x360_f32; };
            union { uint32_t f0x364_32; float f0x364_f32; };
            union { uint32_t f0x368_32; float f0x368_f32; };
            union { uint32_t f0x36c_32; float f0x36c_f32; };
            union { uint32_t f0x370_32; float f0x370_f32; };
            union { uint32_t f0x374_32; float f0x374_f32; };
            union { uint32_t f0x378_32; float f0x378_f32; };
            uint32_t f0x37c_32;
            uint32_t f0x380_32;
            uint8_t _pad_0x384[20];
            uint32_t f0x398_32;
            uint8_t _pad_0x39c[8];
            uint32_t f0x3a4_32;
            uint8_t f0x3a8_8;
            uint8_t f0x3a9_8;
            uint8_t f0x3aa_8;
            uint8_t f0x3ab_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[864];
            uint64_t f0x360_64;
            uint64_t f0x368_64;
            uint8_t _pad1_0x370[12];
            uint64_t f0x37c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa5f70_0) == 940, "");
struct s_140aa6000_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[140];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[4];
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[672];
    union { uint32_t f0x360_32; float f0x360_f32; };
    uint8_t _pad_0x364[4];
    union { uint32_t f0x368_32; float f0x368_f32; };
    union { uint32_t f0x36c_32; float f0x36c_f32; };
    union { uint32_t f0x370_32; float f0x370_f32; };
    uint8_t _pad_0x374[4];
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[12];
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    uint8_t _pad_0x394[8];
    union { uint32_t f0x39c_32; float f0x39c_f32; };
    uint8_t _pad_0x3a0[4];
    uint32_t f0x3a4_32;
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6000_0) == 937, "");
struct s_140aa6000_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t f0x28_8;
    uint8_t _pad_0x29[1];
    uint8_t f0x2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6000_1) == 43, "");
struct s_140aa6000_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6000_32) == 65, "");
struct s_140aa63c0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[8];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[59];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa63c0_32) == 128, "");

struct s_140350650_0;
struct s_140aa5f70_0;
struct s_140aa6000_0;
struct s_140aa6000_1;
struct s_140aa5f70_0;
struct s_140aa6000_1;
struct s_140aa5f70_0;

extern uint8_t g_14a958380[];

void sub_140aa5ec0(struct s_140aa5ec0_0 *a1, void *a2, float a3, void *a4, uint32_t a5, uint8_t a6);
void sub_140aa5f70(struct s_140aa5f70_0 *a1, struct s_140aa6000_1 *a2, void *a3);
float sub_140aa6000(struct s_140aa6000_0 *a1, struct s_140aa6000_1 *a2, uint128_t a3);
int8_t sub_140aa6380(uint32_t a1, void *a2);
float sub_140aa63c0(struct s_140aa63c0_0 *a1, struct s_140aa63c0_1 *a2, void *a3);
uint64_t sub_140aa68b0(void);
int8_t sub_140aa68c0(void *a1, int32_t a2, void *a3);
float sub_140aa6930(struct s_140aa6930_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
