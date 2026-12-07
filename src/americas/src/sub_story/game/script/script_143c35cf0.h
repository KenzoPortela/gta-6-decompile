#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c35cf0_33 s_1400016d0_33
#define s_143c35cf0_38 s_1400016d0_33
#define s_143c35cf0_0 s_1412362a0_1
#define s_143c35cf0_1 s_140007b80_0
#define s_143c35cf0_32 s_1401f6780_50
#define s_143c35cf0_34 s_1400095a0_32
#define s_143c35cf0_37 s_140039400_35
#define s_1412362a0_1 s_14025a090_1

struct s_143c35cf0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c35cf0_2) == 72, "");
struct s_143c35cf0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c35cf0_35) == 16, "");
struct s_143c35cf0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c35cf0_36) == 40, "");

struct s_14025a090_1;
struct s_140007b80_0;
struct s_143c35cf0_2;

void sub_143c35cf0(struct s_143c35cf0_0 *a1, struct s_143c35cf0_1 *a2, struct s_143c35cf0_2 *a3);

#ifdef __cplusplus
}
#endif
