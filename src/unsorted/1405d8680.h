#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405d8680_2 s_14000cce0_39
#define s_1405d8680_3 s_140132610_33

struct s_1405d8680_1 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[23];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[9];
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d8680_1) == 50, "");

struct s_1405d8680_1;
struct s_14000cce0_39;
struct s_140132610_33;

uint64_t sub_1405d8680(uint32_t a1, struct s_1405d8680_1 *a2, struct s_1405d8680_2 *a3, struct s_1405d8680_3 *a4);

#ifdef __cplusplus
}
#endif
