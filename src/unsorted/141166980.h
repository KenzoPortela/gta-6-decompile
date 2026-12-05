#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141166980_0 s_1400016d0_33
#define s_141166980_1 s_1400016d0_33
#define s_141166980_34 s_140da6960_32
#define s_141166980_35 s_1403c7ca0_33
#define s_141166980_37 s_1400b3140_34
#define s_141166980_38 s_140001bf0_32
#define s_141166980_39 s_1400c0460_34
#define s_141166980_40 s_1400c87d0_33
#define s_141166ce0_32 s_140082570_33
#define s_141166d30_32 s_1400cbc00_35
#define s_141166d30_34 s_140051d40_34

struct s_141166980_32 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141166980_32) == 4264, "");
struct s_141166980_33 {
    uint8_t _pad_0x0[15732];
    uint32_t f0x3d74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141166980_33) == 15736, "");
struct s_141166980_36 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141166980_36) == 4272, "");
struct s_141166d30_33 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[51];
    uint8_t f0x5b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141166d30_33) == 92, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_141166980(struct s_141166980_0 *a1, struct s_141166980_1 *a2, uint8_t a3, uint32_t a4);
int32_t sub_141166ce0(uint32_t a1);
int32_t sub_141166d30(uint32_t a1);

#ifdef __cplusplus
}
#endif
