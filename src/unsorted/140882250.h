#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140882250_1 s_140014c20_0
#define s_1408822a0_32 s_140001440_32

struct s_140882250_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[11];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140882250_0) == 72, "");
struct s_1408822a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408822a0_0) == 21, "");
struct s_1408822a0_33 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408822a0_33) == 12, "");

struct s_140882250_0;
struct s_140014c20_0;
struct s_1408822a0_0;

void sub_140882250(struct s_140882250_0 *a1, struct s_140882250_1 *a2);
void sub_1408822a0(struct s_1408822a0_0 *a1, float a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
