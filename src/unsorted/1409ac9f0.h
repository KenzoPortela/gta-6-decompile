#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409acf90_0 s_140494100_0
#define s_1409acd40_32 s_1401774e0_33
#define s_1409acd90_32 s_140057c80_38
#define s_1409acd90_33 s_140001440_32
#define s_1409acf90_32 s_14002b5a0_0
#define s_145302dc0_1 s_1400016d0_33

struct s_1409aca10_0 {
    uint8_t _pad_0x0[2800];
    uint32_t f0xaf0_32;
    uint8_t _pad_0xaf4[12];
    uint64_t f0xb00_64;
    uint8_t _pad_0xb08[16];
    uint64_t f0xb18_64;
    uint8_t _pad_0xb20[16];
    uint64_t f0xb30_64;
    union { uint32_t f0xb38_32; float f0xb38_f32; };
    uint32_t f0xb3c_32;
    uint32_t f0xb40_32;
    uint8_t _pad_0xb44[4];
    uint64_t f0xb48_64;
    union { uint32_t f0xb50_32; float f0xb50_f32; };
    uint32_t f0xb54_32;
    uint32_t f0xb58_32;
    uint8_t _pad_0xb5c[12];
    uint32_t f0xb68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aca10_0) == 2924, "");

struct class_1461dcec0;
struct s_140494100_0;
struct s_1400016d0_33;

void sub_1409ac9f0(uint64_t a1);
void sub_1409aca10(struct class_1461dcec0 *a1, uint64_t a2);
int8_t sub_1409acd40(uint64_t a1);
int8_t sub_1409acd90(uint32_t a1, uint32_t a2);
int8_t sub_1409ace20(uint32_t a1);
int8_t sub_1409ace50(uint64_t a1, uint64_t a2, void *a3, void *a4);
int8_t sub_1409ace70(uint64_t a1, uint64_t a2, void *a3);
void sub_1409ace80(void *a1, int32_t a2);
int8_t sub_1409aceb0(void *a1, void *a2, void *a3, void *a4);
int32_t sub_1409acf90(struct s_1409acf90_0 *a1, struct s_145302dc0_1 *a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6);
int32_t sub_1409ad090(void *a1, float a2);
void sub_1409ad0d0(void *a1, float a2, void *a3, void *a4, uint64_t a5);
void sub_1409ad220(void *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
