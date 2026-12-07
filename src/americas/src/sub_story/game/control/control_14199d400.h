#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14199d400_1 s_1400016d0_33
#define s_14199d400_32 s_1402112f0_0
#define s_14199d400_33 s_140003c30_33
#define s_14199d400_34 s_140001440_34
#define s_14199d400_35 s_14000a6e0_32
#define s_14199d400_36 s_140082570_33
#define s_14199d400_37 s_140001440_32
#define s_14199d400_38 s_140003c30_33
#define s_14199d400_40 s_1404ca8a0_34
#define s_14199d400_42 s_1405e3960_36
#define s_14199d400_43 s_1401329f0_0
#define s_144f3add0_0 s_1402112f0_0

struct s_14199d400_39 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199d400_39) == 4264, "");
struct s_14199d400_41 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[20];
    uint8_t f0x74_8;
    uint8_t _pad_0x75[2];
    uint8_t f0x77_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199d400_41) == 120, "");

struct class_14620c0a0;
struct s_1400016d0_33;
struct s_1402112f0_0;

int8_t sub_14199d8f0(struct s_144f3add0_0 *a1);

#ifdef __cplusplus
}
#endif
