#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b2bc10_1 s_140adf960_34
#define s_145b2bc10_32 s_140be5180_34
#define s_145b2bc10_33 s_140773ec0_0
#define s_145b2bc10_34 s_140adf960_34

struct s_145b2bc10_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b2bc10_2) == 24, "");

struct s_140adf960_34;
struct s_145b2bc10_2;

uint64_t sub_145b2bc10(uint64_t a1, struct s_145b2bc10_1 *a2, struct s_145b2bc10_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_145b2bc90(void *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
