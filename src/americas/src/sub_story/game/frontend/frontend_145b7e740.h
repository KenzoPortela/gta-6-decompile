#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b7e780_33 s_14010fb80_33
#define s_145b7e740_0 s_140001440_32
#define s_145b7e780_32 s_140001550_32
#define s_145b7e780_34 s_140003a10_33
#define s_145b7e780_35 s_140003fc0_33
#define s_145b7e780_36 s_140003a10_33
#define s_1408b0940_1 s_1400016d0_33

struct s_145b7e780_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[384];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b7e780_0) == 408, "");

struct s_1400016d0_33;
struct s_140001440_32;
struct s_145b7e780_0;

void sub_145b7e740(struct s_145b7e740_0 *a1, struct s_1408b0940_1 *a2);
void sub_145b7e780(struct s_145b7e780_0 *a1, struct s_1408b0940_1 *a2);

#ifdef __cplusplus
}
#endif
