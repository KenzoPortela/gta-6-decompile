#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400097f0_0 s_140007270_0
#define s_1400097f0_32 s_1400095e0_32
#define s_1400097f0_34 s_1400095e0_35

struct s_1400097f0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400097f0_33) == 60, "");

struct s_140007270_0;

int32_t sub_1400097f0(struct s_1400097f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
