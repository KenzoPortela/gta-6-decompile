#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14550e700_32 s_14133c350_0
#define s_14550e700_0 s_144036410_0
#define s_14550e700_1 s_140003730_35

struct s_14550e700_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550e700_33) == 40, "");

struct s_144036410_0;
struct s_140003730_35;

int32_t sub_14550e700(struct s_14550e700_0 *a1, struct s_14550e700_1 *a2);

#ifdef __cplusplus
}
#endif
