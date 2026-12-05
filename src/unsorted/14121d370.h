#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14121d370_1 s_1400016d0_33
#define s_14121d370_32 s_1400b87a0_0
#define s_14121d370_33 s_1400f8e20_33
#define s_14025d7f0_1 s_1400016d0_33

struct s_14121d370_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16368];
    uint32_t f0x4000_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121d370_2) == 16388, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14121d370_2;

void sub_14121d370(uint64_t a1, struct s_14121d370_1 *a2, struct s_14121d370_2 *a3);
void sub_14121d8d0(void *a1, struct s_14025d7f0_1 *a2);

#ifdef __cplusplus
}
#endif
