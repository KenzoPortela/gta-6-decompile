#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a7bb20_0 s_1400f1680_0
#define s_140a7bb20_1 s_1401807d0_0
#define s_140a7bb20_33 s_14014cfb0_0

struct s_140a7bb20_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7bb20_32) == 40, "");
struct s_140a7bb20_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7bb20_34) == 40, "");

struct s_1400f1680_0;
struct s_1401807d0_0;

void sub_140a7bb20(struct s_140a7bb20_0 *a1, struct s_140a7bb20_1 *a2);

#ifdef __cplusplus
}
#endif
