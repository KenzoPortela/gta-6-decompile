#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140118050_1 s_14006eb50_1

struct s_140118050_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140118050_0) == 44, "");
struct s_1401180c0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401180c0_32) == 64, "");
struct s_1401180c0_33 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401180c0_33) == 280, "");
struct s_1401180c0_34 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401180c0_34) == 152, "");

struct s_140118050_0;
struct s_14006eb50_1;

void sub_140118050(struct s_140118050_0 *a1, struct s_140118050_1 *a2);
uint128_t sub_1401180c0(int16_t a1, int16_t a2, void *a3);

#ifdef __cplusplus
}
#endif
