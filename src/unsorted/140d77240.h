#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d77240_34 s_1400535c0_34
#define s_140d77310_32 s_140001440_32
#define s_140d77310_34 s_140244da0_34
#define s_144db7a60_0 s_140214df0_32

struct s_140d77240_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d77240_0) == 24, "");
struct s_140d77240_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d77240_32) == 40, "");
struct s_140d77240_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d77240_33) == 48, "");
struct s_140d77310_33 {
    uint8_t _pad_0x0[7532];
    uint32_t f0x1d6c_32;
    uint8_t _pad_0x1d70[320];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d77310_33) == 7864, "");
struct s_140d77310_35 {
    uint8_t _pad_0x0[119];
    uint8_t f0x77_8;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d77310_35) == 124, "");
#define s_140d772d0_0 class_1466a5770

struct s_140d77240_0;
#define s_140d772d0_0 class_1466a5770
struct class_1466a5770;
struct s_140214df0_32;

int8_t sub_140d77240(struct s_140d77240_0 *a1);
uint64_t sub_140d772d0(struct s_140d772d0_0 *a1);
void sub_140d77310(struct s_144db7a60_0 *a1);

#ifdef __cplusplus
}
#endif
