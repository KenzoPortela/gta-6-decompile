#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141166650_0 s_1400016d0_33
#define s_141166650_33 s_1400016d0_33
#define s_141166350_33 s_14011c6a0_32
#define s_141166350_0 s_140001550_33
#define s_141166350_35 s_140006c10_32
#define s_141166350_36 s_140cb90e0_34
#define s_141166350_37 s_140051d40_34
#define s_141166350_38 s_1401aded0_32
#define s_141166350_39 s_1401d04d0_50
#define s_141166650_32 s_140080b90_33
#define s_141166650_35 s_140006c10_32
#define s_141166650_36 s_140263e20_32

struct s_141166350_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141166350_32) == 17, "");
struct s_141166350_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[368];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[136];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[9];
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141166350_34) == 534, "");
struct s_141166650_34 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[11];
    uint8_t f0x197_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141166650_34) == 408, "");

struct s_140001550_33;
struct s_1400016d0_33;

int32_t sub_141166350(struct s_141166350_0 *a1, uint64_t a2);
int32_t sub_141166650(struct s_141166650_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
