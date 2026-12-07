#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418324e0_32 s_1400016d0_33
#define s_1418324e0_0 s_140aa1750_0
#define s_14004cf50_2 s_1400016d0_33

struct s_1418324e0_33 {
    uint8_t _pad_0x0[3880];
    uint8_t f0xf28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418324e0_33) == 3881, "");
#define s_141832670_0 class_146660a50

struct class_146660a50;
struct s_1400016d0_33;

extern uint32_t g_14a4a017c;

void sub_1418324e0(struct class_146660a50 *a1);
void sub_141832670(struct class_146660a50 *a1, struct s_14004cf50_2 *a2);
int8_t sub_1418326f0(void *a1, void *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
