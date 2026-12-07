#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446a3c90_33 s_1400016d0_33
#define s_1446a3c90_35 s_1400016d0_33
#define s_1446a3c90_38 s_1400016d0_33
#define s_1446a3c90_32 s_140001440_34
#define s_1446a3c90_34 s_140001440_34
#define s_1446a3c90_37 s_140080cb0_32
#define s_1446a4280_32 s_140082570_33

struct s_1446a3b50_1 {
    uint8_t _pad_0x0[10760];
    uint32_t f0x2a08_32;
    uint8_t _pad_0x2a0c[16];
    uint32_t f0x2a1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446a3b50_1) == 10784, "");
struct s_1446a3c90_0 {
    uint8_t _pad_0x0[7320];
    uint32_t f0x1c98_32;
    uint8_t _pad_0x1c9c[3652];
    uint32_t f0x2ae0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446a3c90_0) == 10980, "");
struct s_1446a3c90_36 {
    uint8_t _pad_0x0[23992];
    uint32_t f0x5db8_32;
    uint8_t _pad_0x5dbc[32];
    uint8_t f0x5ddc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446a3c90_36) == 24029, "");
struct s_1446a4280_33 {
    uint8_t _pad_0x0[1891];
    uint8_t f0x763_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446a4280_33) == 1892, "");

struct class_146660ef0;
struct s_1446a3b50_1;
struct s_1446a3c90_0;

extern const v256_t g_14617fda0;

int32_t sub_1446a3b50(struct class_146660ef0 *a1, struct s_1446a3b50_1 *a2, uint128_t a3);
void sub_1446a3bb0(uint64_t a1, uint64_t a2, void *a3);
void *sub_1446a3c80(uint64_t a1, void *a2);
void sub_1446a3c90(struct s_1446a3c90_0 *a1);
void sub_1446a4280(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
