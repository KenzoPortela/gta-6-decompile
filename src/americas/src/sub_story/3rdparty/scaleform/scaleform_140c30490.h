#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c30490_0 s_14099ba20_0
#define s_140c30490_32 s_140003340_34
#define s_140c30490_33 s_140003340_34
#define s_140c30840_32 s_1407c38a0_34
#define s_144dd2e20_1 s_1400016d0_33

struct s_140c30840_33 {
    uint8_t _pad_0x0[14496];
    uint64_t f0x38a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30840_33) == 14504, "");

struct s_14099ba20_0;
struct s_1400016d0_33;

void sub_140c30490(struct s_140c30490_0 *a1, struct s_144dd2e20_1 *a2, uint32_t a3);
void sub_140c30840(uint64_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
