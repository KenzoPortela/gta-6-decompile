#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405c7eb0_0 s_14027a160_32
#define s_1405c7eb0_33 s_140001440_34
#define s_1405c7eb0_34 s_1400095a0_32
#define s_1405c7eb0_36 s_140039400_35

struct s_1405c7eb0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7eb0_32) == 40, "");
struct s_1405c7eb0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7eb0_35) == 16, "");

struct s_14027a160_32;

int8_t sub_1405c7eb0(struct s_1405c7eb0_0 *a1);

#ifdef __cplusplus
}
#endif
