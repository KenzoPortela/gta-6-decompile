#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dcbde0_33 s_140001440_34
#define s_140dcbde0_34 s_14005d3e0_43
#define s_140dcbf30_1 s_140014c50_0

struct s_140dcbde0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[82];
    uint16_t f0x62_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcbde0_32) == 100, "");
struct s_140dcbf30_0 {
    uint8_t _pad_0x0[360];
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[4];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint8_t _pad_0x180[4];
    uint32_t f0x184_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcbf30_0) == 392, "");

struct class_1463dde30;
struct s_140dcbf30_0;
struct s_140014c50_0;

extern uint8_t g_148563f08[];

void sub_140dcbf30(struct s_140dcbf30_0 *a1, struct s_140dcbf30_1 *a2);

#ifdef __cplusplus
}
#endif
