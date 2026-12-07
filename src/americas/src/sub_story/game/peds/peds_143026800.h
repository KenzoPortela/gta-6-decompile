#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143026800_0 s_141a3f500_0
#define s_143026800_34 s_1405b87a0_35

struct s_143026800_32 {
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[4];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[12];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[12];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143026800_32) == 428, "");
struct s_143026800_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143026800_33) == 16, "");

struct s_141a3f500_0;

struct s_143026800_0 *sub_143026800(struct s_143026800_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
