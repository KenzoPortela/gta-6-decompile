#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d63820_0 s_1400016d0_33
#define s_140d63820_34 s_140001440_32
#define s_140d63820_35 s_140001440_32

struct s_140d63820_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d63820_32) == 24, "");
struct s_140d63820_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d63820_33) == 24, "");

struct s_1400016d0_33;

int32_t sub_140d63820(struct s_140d63820_0 *a1);

#ifdef __cplusplus
}
#endif
