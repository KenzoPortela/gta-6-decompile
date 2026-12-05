#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f519e0_0 s_140007c20_0
#define s_140f519e0_32 s_14002cd70_0
#define s_140f519e0_33 s_14036d750_34

struct s_140f519e0_1 {
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[8];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f519e0_1) == 22, "");

struct s_140007c20_0;
struct s_140f519e0_1;

int8_t sub_140f519e0(struct s_140f519e0_0 *a1, struct s_140f519e0_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
