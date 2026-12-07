#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f82320_32 s_1400016d0_33
#define s_141f82320_33 s_1400016d0_33
#define s_141f82320_0 s_140682190_0
#define s_141f82320_35 s_140682190_0
#define s_141f82320_36 s_140682190_34
#define s_141f82320_2 s_140014c20_0
#define s_141f82320_34 s_1400019e0_34
#define s_141f82320_38 s_140057c80_38

struct s_141f82320_3 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[121];
    uint8_t f0x1f1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f82320_3) == 498, "");
struct s_141f82320_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f82320_37) == 24, "");

struct s_140682190_0;
struct s_140014c20_0;
struct s_141f82320_3;

int32_t sub_141f82320(struct s_141f82320_0 *a1, uint32_t a2, struct s_141f82320_2 *a3, struct s_141f82320_3 *a4);

#ifdef __cplusplus
}
#endif
