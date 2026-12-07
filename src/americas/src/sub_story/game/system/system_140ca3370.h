#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ca33e0_0 s_1401da200_32

struct s_140ca3370_32 {
    uint8_t _pad_0x0[92436];
    uint8_t f0x16914_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca3370_32) == 92437, "");
struct s_140ca3370_33 {
    uint8_t _pad_0x0[92400];
    uint32_t f0x168f0_32;
    uint8_t _pad_0x168f4[32];
    uint8_t f0x16914_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca3370_33) == 92437, "");

struct class_14619bac0;

extern v128_t g_147455b40;
extern uint8_t g_1498d7830[];

void sub_140ca3370(void);

#ifdef __cplusplus
}
#endif
