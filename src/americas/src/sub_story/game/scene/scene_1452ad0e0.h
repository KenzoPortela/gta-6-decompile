#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452ad0e0_32 s_1400ebd90_0
#define s_1452ad0e0_33 s_1400ebd90_33
#define s_1452ad0e0_0 s_140be15c0_0
#define s_1452ad180_0 s_1404ecec0_1
#define s_14508abd0_1 s_1400ebd90_0

struct s_1452ad180_3 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
    uint8_t _pad_0x150[8];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[8];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[8];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[1360];
    uint64_t f0x6d0_64;
    uint8_t _pad_0x6d8[8];
    uint64_t f0x6e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ad180_3) == 1768, "");

struct s_1400ebd90_0;
struct s_140be15c0_0;
struct s_1404ecec0_1;
struct s_1452ad180_3;

void sub_1452ad0e0(struct s_1452ad0e0_0 *a1, struct s_1452ad180_3 *a2, uint128_t a3, uint128_t a4, uint32_t a5);
void sub_1452ad180(struct s_1452ad180_0 *a1, struct s_14508abd0_1 *a2, void *a3, struct s_1452ad180_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
