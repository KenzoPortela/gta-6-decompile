#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14398f0e0_32 s_140d005c0_33
#define s_14398f250_0 s_140003fc0_0
#define s_14398f250_1 s_1400155c0_1

struct s_14398f0e0_2 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14398f0e0_2) == 12, "");

struct s_14398f0e0_2;
struct s_140003fc0_0;
struct s_1400155c0_1;

float sub_14398f0e0(uint64_t a1, uint32_t a2, struct s_14398f0e0_2 *a3);
void sub_14398f250(struct s_14398f250_0 *a1, struct s_14398f250_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
