#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453a4ef0_32 s_1400ebd90_0
#define s_1453a4ef0_33 s_1400ebd90_33
#define s_1453a4ef0_0 s_140be15c0_0
#define s_1453a4f80_3 s_1452ad180_3
#define s_14508abd0_1 s_1400ebd90_0

struct s_1453a4f80_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a4f80_0) == 40, "");

struct s_1400ebd90_0;
struct s_140be15c0_0;
struct s_1453a4f80_0;
struct s_1452ad180_3;

void sub_1453a4ef0(struct s_1453a4ef0_0 *a1, struct s_1453a4f80_3 *a2, uint128_t a3, uint128_t a4);
void sub_1453a4f80(struct s_1453a4f80_0 *a1, struct s_14508abd0_1 *a2, void *a3, struct s_1453a4f80_3 *a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
