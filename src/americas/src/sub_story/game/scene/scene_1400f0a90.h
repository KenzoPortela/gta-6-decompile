#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f0a90_0 s_1400f0650_1
#define s_1400f0a90_33 s_1400f0a90_32
#define s_1400f0a90_34 s_1400f0a90_32
#define s_1400f0a90_35 s_1400f0a90_32

struct s_1400f0a90_32 {
    uint8_t _pad_0x0[48];
    union { uint64_t f0x30_64; double f0x30_f64; };
    union { uint64_t f0x38_64; double f0x38_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0a90_32) == 64, "");

struct s_1400f0650_1;

void sub_1400f0a90(struct s_1400f0a90_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
