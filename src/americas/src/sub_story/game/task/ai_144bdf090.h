#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bdf090_0 s_140001440_32
#define s_144bdf090_2 s_14007c4d0_32
#define s_144bdf160_32 s_140001440_32
#define s_145224ba0_1 s_1400016d0_33

struct s_144bdf160_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bdf160_0) == 48, "");

struct s_1411e4d50_1;
struct s_140001440_32;
struct s_14007c4d0_32;
struct s_144bdf160_0;
struct s_1400016d0_33;

void sub_144bdf090(struct s_144bdf090_0 *a1, struct s_145224ba0_1 *a2, struct s_144bdf090_2 *a3);
void sub_144bdf160(struct s_144bdf160_0 *a1, void *a2, struct s_1411e4d50_1 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
