#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f235b0_0 s_1401a0a90_0
#define s_140f235b0_1 s_140f23030_32
#define s_140f235b0_32 s_140001440_32
#define s_140f235b0_34 s_140066da0_32

struct s_140f235b0_33 {
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[172];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f235b0_33) == 424, "");

struct s_1401a0a90_0;
struct s_140f23030_32;

int32_t sub_140f235b0(struct s_140f235b0_0 *a1, struct s_140f235b0_1 *a2);
int32_t sub_140f23710(void *a1, uint16_t a2, void *a3);

#ifdef __cplusplus
}
#endif
