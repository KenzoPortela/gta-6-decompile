#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ddc5d0_0 s_1408afb40_0
#define s_140ddc380_32 s_1401a1780_32
#define s_140ddc380_33 s_140051d40_34
#define s_140ddc380_36 s_140001440_32
#define s_140ddc570_32 s_1406da3f0_45
#define s_140ddc5d0_16 s_1400044d0_16
#define s_140ddc5d0_32 s_1400044d0_16

struct s_140ddc380_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[77];
    uint8_t f0x75_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddc380_34) == 118, "");
struct s_140ddc380_35 {
    uint8_t _pad_0x0[564];
    uint64_t f0x234_64;
    uint8_t _pad_0x23c[1036];
    union { uint32_t f0x648_32; float f0x648_f32; };
    uint8_t _pad_0x64c[60];
    uint64_t f0x688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddc380_35) == 1680, "");

struct s_1408afb40_0;
struct s_1408afb40_0;

void sub_140ddc380(void *a1, struct s_1408afb40_0 *a2);
void *sub_140ddc560(void *a1);
int32_t sub_140ddc570(uint32_t a1);
int32_t sub_140ddc5b0(uint64_t a1);
void sub_140ddc5d0(struct s_140ddc5d0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9);

#ifdef __cplusplus
}
#endif
