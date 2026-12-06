#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bbc250_1 s_1400016d0_33
#define s_140bbc390_1 s_1400016d0_33
#define s_140bbc250_35 s_1400519f0_0
#define s_140bbc250_2 s_1400b2bd0_32
#define s_140bbc250_32 s_1400c0460_34
#define s_140bbc250_34 s_140057c80_38
#define s_140bbc250_36 s_140031a00_38
#define s_140bbc390_32 s_1400c0460_34
#define s_140bbc390_33 s_1400c0460_34
#define s_140bbc390_34 s_140085df0_32

struct s_140bbc250_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbc250_33) == 24, "");

struct s_1400016d0_33;
struct s_1400b2bd0_32;
struct s_1400016d0_33;

int32_t sub_140bbc250(uint32_t a1, struct s_140bbc250_1 *a2, struct s_140bbc250_2 *a3, uint8_t a4, uint64_t a5);
int32_t sub_140bbc390(uint32_t a1, struct s_140bbc390_1 *a2);

#ifdef __cplusplus
}
#endif
