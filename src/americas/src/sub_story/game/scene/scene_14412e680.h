#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14412e680_33 s_140001440_32
#define s_14412e680_35 s_140001440_32
#define s_14412e680_36 s_1401279b0_32
#define s_14412e680_37 s_1401279b0_32
#define s_14412e680_38 s_1401279b0_32
#define s_14412e680_39 s_1401279b0_32
#define s_14412e680_40 s_1401279b0_32
#define s_14412e680_41 s_1401279b0_32
#define s_14412eda0_1 s_14005bce0_43

struct s_14412e680_34 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[888];
    uint64_t f0x598_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14412e680_34) == 1440, "");
#define s_14412e680_0 class_1465a9710
#define s_14412e680_32 class_1465fb480

struct class_1465a9710;
struct s_14005bce0_43;

extern uint8_t g_1499f9d60[];
extern uint8_t g_1499f9e18[];

void sub_14412e680(struct class_1465a9710 *a1, uint128_t a2, uint8_t a3, uint128_t a4);
void sub_14412eda0(void *a1, struct s_14412eda0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
