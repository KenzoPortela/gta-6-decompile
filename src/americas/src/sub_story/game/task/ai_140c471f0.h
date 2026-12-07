#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c471f0_32 s_1400016d0_33
#define s_140c471f0_2 s_140bc7d80_2
#define s_140c471f0_34 s_140bc7d80_33
#define s_140c471f0_33 s_1400019e0_34

struct s_140c471f0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[29488];
    uint64_t f0x7350_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c471f0_0) == 29528, "");

struct s_140c471f0_0;
struct s_140bc7d80_2;

extern const uint8_t g_14641a640[];

void sub_140c471f0(struct s_140c471f0_0 *a1, void *a2, struct s_140c471f0_2 *a3, uint128_t a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
