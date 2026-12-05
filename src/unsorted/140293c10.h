#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140293e90_33 s_14005bce0_37
#define s_140293e90_35 s_14005bce0_37
#define s_140293c10_32 s_140001550_32
#define s_140293c10_33 s_140003a10_33
#define s_140293e20_32 s_1400535c0_34
#define s_140293e90_32 s_1400535c0_34
#define s_140293e90_34 s_1400535c0_34
#define s_14555f240_2 s_14000cce0_40

struct s_140293e90_2 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140293e90_2) == 48, "");
#define s_140293c10_0 class_14646ece8
#define s_140293e20_0 class_1465f6d88
#define s_140293e90_0 class_1465f6d88

#define s_140293c10_0 class_14646ece8
struct class_14646ece8;
#define s_140293e20_0 class_1465f6d88
struct class_1465f6d88;
#define s_140293e90_0 class_1465f6d88
struct class_1465f6d88;
struct s_140293e90_2;
struct s_14000cce0_40;

void sub_140293c10(struct s_140293c10_0 *a1, struct s_140293e20_0 *a2, uint64_t a3, uint8_t a4);
void sub_140293e20(struct s_140293e20_0 *a1, uint32_t a2, struct s_14555f240_2 *a3);
void sub_140293e90(struct s_140293e90_0 *a1, uint32_t a2, struct s_140293e90_2 *a3);

#ifdef __cplusplus
}
#endif
