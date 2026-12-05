#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f19480_1 s_1409ac7a0_0
#define s_140f19d30_0 s_1409ac7a0_0
#define s_140f197d0_0 s_140c5e440_0
#define s_140f19d30_1 s_140f19480_32
#define s_140f19480_33 s_140001440_34
#define s_140f19480_34 s_140001440_34
#define s_140f19480_35 s_140001440_34
#define s_140f196b0_32 s_140014c20_0
#define s_140f197d0_32 s_140001440_34
#define s_140f19d30_32 s_140001440_34
#define s_140f19d30_33 s_1401ee510_32
#define s_140f19d30_34 s_140001440_34
#define s_140f19d30_35 s_1401ee510_32
#define s_140f19d30_36 s_140001440_34
#define s_140f19d30_37 s_1401ee510_32
#define s_140f19d30_38 s_140001440_34
#define s_140f19d30_39 s_140001440_34
#define s_140f19d30_40 s_140001440_34
#define s_140f19d30_41 s_140001440_32
#define s_140f19d30_42 s_140001440_32

struct s_140f19480_32 {
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[309];
    uint8_t f0x1e1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f19480_32) == 482, "");
struct s_140f19b10_0 {
    uint8_t _pad_0x0[5336];
    uint32_t f0x14d8_32;
    uint8_t _pad_0x14dc[469];
    uint8_t f0x16b1_8;
    uint8_t _pad_0x16b2[582];
    uint32_t f0x18f8_32;
    uint8_t _pad_0x18fc[469];
    uint8_t f0x1ad1_8;
    uint8_t _pad_0x1ad2[582];
    uint32_t f0x1d18_32;
    uint8_t _pad_0x1d1c[469];
    uint8_t f0x1ef1_8;
    uint8_t _pad_0x1ef2[582];
    uint32_t f0x2138_32;
    uint8_t _pad_0x213c[469];
    uint8_t f0x2311_8;
    uint8_t _pad_0x2312[582];
    uint32_t f0x2558_32;
    uint8_t _pad_0x255c[469];
    uint8_t f0x2731_8;
    uint8_t _pad_0x2732[582];
    uint32_t f0x2978_32;
    uint8_t _pad_0x297c[469];
    uint8_t f0x2b51_8;
    uint8_t _pad_0x2b52[582];
    uint32_t f0x2d98_32;
    uint8_t _pad_0x2d9c[469];
    uint8_t f0x2f71_8;
    uint8_t _pad_0x2f72[582];
    uint32_t f0x31b8_32;
    uint8_t _pad_0x31bc[469];
    uint8_t f0x3391_8;
    uint8_t _pad_0x3392[582];
    uint32_t f0x35d8_32;
    uint8_t _pad_0x35dc[469];
    uint8_t f0x37b1_8;
    uint8_t _pad_0x37b2[582];
    uint32_t f0x39f8_32;
    uint8_t _pad_0x39fc[469];
    uint8_t f0x3bd1_8;
    uint8_t _pad_0x3bd2[582];
    uint32_t f0x3e18_32;
    uint8_t _pad_0x3e1c[469];
    uint8_t f0x3ff1_8;
    uint8_t _pad_0x3ff2[582];
    uint32_t f0x4238_32;
    uint8_t _pad_0x423c[469];
    uint8_t f0x4411_8;
    uint8_t _pad_0x4412[582];
    uint32_t f0x4658_32;
    uint8_t _pad_0x465c[469];
    uint8_t f0x4831_8;
    uint8_t _pad_0x4832[582];
    uint32_t f0x4a78_32;
    uint8_t _pad_0x4a7c[469];
    uint8_t f0x4c51_8;
    uint8_t _pad_0x4c52[582];
    uint32_t f0x4e98_32;
    uint8_t _pad_0x4e9c[469];
    uint8_t f0x5071_8;
    uint8_t _pad_0x5072[582];
    uint32_t f0x52b8_32;
    uint8_t _pad_0x52bc[469];
    uint8_t f0x5491_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f19b10_0) == 21650, "");

struct class_146719470;
struct s_1409ac7a0_0;
struct s_140c5e440_0;
struct s_140f19b10_0;
struct s_1409ac7a0_0;
struct s_140f19480_32;

extern uint32_t g_14a951a54;

uint64_t sub_140f19480(struct s_140f19b10_0 *a1, struct s_140f19480_1 *a2, void *a3, void *a4, uint64_t a5);
int8_t sub_140f19670(void *a1, void *a2, uint32_t a3);
int8_t sub_140f196b0(void *a1, void *a2, uint32_t a3);
int8_t sub_140f19790(void *a1);
int8_t sub_140f197d0(struct s_140f197d0_0 *a1, struct class_146719470 *a2);
void *sub_140f19b10(struct s_140f19b10_0 *a1);
uint64_t sub_140f19d30(struct s_140f19d30_0 *a1, struct s_140f19d30_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
