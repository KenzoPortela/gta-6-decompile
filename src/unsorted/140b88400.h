#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b88650_0 s_140005030_32
#define s_140b88650_1 s_1400155c0_1

struct s_140b88420_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4648];
    uint64_t f0x1240_64;
    uint8_t _pad_0x1248[152];
    uint8_t f0x12e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b88420_0) == 4833, "");
struct s_140b88420_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b88420_32) == 40, "");

struct s_140b88420_0;
struct s_140005030_32;
struct s_1400155c0_1;

void sub_140b88400(void);
void sub_140b88420(struct s_140b88420_0 *a1);
void sub_140b88650(struct s_140b88650_0 *a1, struct s_140b88650_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
