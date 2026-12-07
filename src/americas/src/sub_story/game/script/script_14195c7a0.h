#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14195c7a0_32 s_140003fc0_36
#define s_14195c800_0 s_140005030_32
#define s_14195c800_32 s_140003fc0_36

struct s_14195c7a0_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195c7a0_3) == 16, "");
struct s_14195c800_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195c800_3) == 16, "");

struct s_14195c7a0_3;
struct s_140005030_32;
struct s_14195c800_3;

void sub_14195c7a0(struct s_14195c800_0 *a1, uint32_t a2, uint64_t a3, struct s_14195c7a0_3 *a4);
struct s_14195c800_0 *sub_14195c800(struct s_14195c800_0 *a1, uint32_t a2, uint32_t a3, struct s_14195c800_3 *a4);

#ifdef __cplusplus
}
#endif
