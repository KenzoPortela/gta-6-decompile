#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f1d220_1 s_140219d90_2
#define s_140f1cf80_0 s_140f1cd40_32
#define s_140f1cd40_33 s_140219d90_35
#define s_140f1cd40_34 s_140013a90_34
#define s_140f1d010_32 s_1401f1940_35
#define s_140f1d010_33 s_1405dc090_33

struct s_140f1cd40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4160];
    uint32_t f0x1050_32;
    uint8_t _pad_0x1054[28];
    uint32_t f0x1070_32;
    uint8_t f0x1074_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1cd40_0) == 4213, "");
struct s_140f1cd40_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[896];
    uint32_t f0x388_32;
    uint8_t _pad_0x38c[92];
    uint64_t f0x3e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1cd40_32) == 1008, "");
struct s_140f1d010_0 {
    uint8_t _pad_0x0[800];
    uint32_t f0x320_32;
    uint8_t _pad_0x324[4];
    uint64_t f0x328_64;
    uint8_t _pad_0x330[156];
    union { uint32_t f0x3cc_32; float f0x3cc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1d010_0) == 976, "");
struct s_140f1d220_0 {
    uint8_t _pad_0x0[2112];
    uint32_t f0x840_32;
    uint8_t _pad_0x844[108];
    uint32_t f0x8b0_32;
    uint8_t _pad_0x8b4[4];
    uint64_t f0x8b8_64;
    uint32_t f0x8c0_32;
    uint8_t _pad_0x8c4[4];
    uint64_t f0x8c8_64;
    uint64_t f0x8d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1d220_0) == 2264, "");

struct s_140f1cd40_0;
struct s_140f1cd40_32;
struct s_140f1d010_0;
struct s_140f1d220_0;
struct s_140219d90_2;

extern uint64_t g_1475a0c60;

void sub_140f1cd40(struct s_140f1cd40_0 *a1);
void sub_140f1cf80(struct s_140f1cf80_0 *a1, void *a2);
float sub_140f1d010(struct s_140f1d010_0 *a1, uint128_t a2);
void *sub_140f1d220(struct s_140f1d220_0 *a1, struct s_140f1d220_1 *a2);

#ifdef __cplusplus
}
#endif
