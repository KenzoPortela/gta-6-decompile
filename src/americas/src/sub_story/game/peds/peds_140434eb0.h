#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140434eb0_1 s_140202200_1
#define s_1404351d0_1 s_140202200_1
#define s_140434eb0_36 s_140202200_35
#define s_1404351d0_32 s_140202200_35
#define s_140435240_0 s_140241810_32
#define s_140434eb0_32 s_140001550_32
#define s_140434eb0_34 s_140003a10_33
#define s_140434eb0_35 s_140003fc0_33

struct s_140434eb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[809];
    uint8_t f0x339_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140434eb0_0) == 826, "");
struct s_140434eb0_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
            uint8_t _pad1_0x14[12];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140434eb0_2) == 40, "");
struct s_140434eb0_33 {
    uint8_t _pad_0x0[534];
    uint8_t f0x216_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140434eb0_33) == 535, "");

struct s_140434eb0_0;
struct s_140202200_1;
struct s_140434eb0_2;
struct s_140202200_1;
struct s_140241810_32;

int32_t sub_140434eb0(struct s_140434eb0_0 *a1, struct s_140434eb0_1 *a2, struct s_140434eb0_2 *a3, uint32_t a4);
uint64_t sub_1404351b0(void *a1, uint32_t a2);
void sub_1404351d0(void *a1, struct s_1404351d0_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5);
void sub_140435240(struct s_140435240_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
