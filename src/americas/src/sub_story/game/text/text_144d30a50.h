#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d30a50_1 s_140adf960_34
#define s_144d30a50_32 s_140be5180_34
#define s_144d30a50_33 s_140adf960_34

struct s_144d30a50_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d30a50_2) == 24, "");
#define s_144d30a50_34 class_14663e700

struct s_140adf960_34;
struct s_144d30a50_2;

uint64_t sub_144d30a50(uint64_t a1, struct s_144d30a50_1 *a2, struct s_144d30a50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
