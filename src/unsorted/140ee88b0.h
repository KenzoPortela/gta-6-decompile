#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ee88b0_0 s_1400016d0_33
#define s_140ee88b0_33 s_140198c50_0
#define s_140ee88b0_34 s_1400095a0_32
#define s_140ee88b0_36 s_140001440_32

struct s_140ee88b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee88b0_32) == 24, "");
struct s_140ee88b0_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee88b0_35) == 341, "");

struct s_1400016d0_33;

void sub_140ee88b0(struct s_140ee88b0_0 *a1, int16_t a2);

#ifdef __cplusplus
}
#endif
