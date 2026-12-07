#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142133560_32 s_140001440_32

struct s_142133560_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142133560_0) == 124, "");
struct s_142133560_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142133560_33) == 7864, "");
struct s_142133560_34 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[116];
    uint64_t f0x3dc_64;
    uint8_t _pad_0x3e4[116];
    uint32_t f0x458_32;
    uint8_t _pad_0x45c[53];
    uint8_t f0x491_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142133560_34) == 1170, "");

struct s_142133560_0;

int8_t sub_142133560(struct s_142133560_0 *a1);

#ifdef __cplusplus
}
#endif
