#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145107100_0 s_145106410_0
#define s_145107100_1 s_145106410_1
#define s_145107ca0_0 s_145106410_1
#define s_145107e80_0 s_145106410_1
#define s_145107100_32 s_140374e20_38
#define s_145107100_33 s_140374e20_38
#define s_145107fb0_32 s_1400c0460_34
#define s_145106410_0 s_1400095e0_32

struct s_145107fb0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[84];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145107fb0_0) == 132, "");

struct s_1400095e0_32;
struct s_145106410_1;
struct s_145106410_1;
struct s_145106410_1;
struct s_145107fb0_0;

void sub_145107100(struct s_145107100_0 *a1, struct s_145107100_1 *a2, void *a3, float a4);
uint128_t sub_145107c30(void *a1, void *a2);
void sub_145107ca0(struct s_145107ca0_0 *a1);
void sub_145107e80(struct s_145107e80_0 *a1);
float sub_145107fb0(struct s_145107fb0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
