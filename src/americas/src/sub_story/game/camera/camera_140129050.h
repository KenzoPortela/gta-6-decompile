#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140129050_0 s_1400196d0_0

struct s_140129050_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129050_34) == 140, "");
#define s_140129050_32 class_14633aab0
#define s_140129050_33 class_14667eb80

struct s_1400196d0_0;

void sub_140129050(struct s_140129050_0 *a1);

#ifdef __cplusplus
}
#endif
