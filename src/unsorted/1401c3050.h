#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401c3050_2 s_1401c2850_2
#define s_1401c3050_33 s_1401c2850_33
#define s_1401c3050_32 s_140001550_32
#define s_1401c3050_34 s_1401c2850_34

struct s_1401c3050_0 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[4];
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[24];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c3050_0) == 316, "");
struct s_1401c3050_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c3050_35) == 16, "");

struct s_1401c3050_0;
struct s_1401c2850_2;

void sub_1401c3050(struct s_1401c3050_0 *a1, uint32_t a2, struct s_1401c3050_2 *a3);

#ifdef __cplusplus
}
#endif
