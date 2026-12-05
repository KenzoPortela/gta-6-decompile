#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406338e0_32 s_140004550_0

struct s_1406338e0_0 {
    uint8_t _pad_0x0[6160];
    uint32_t f0x1810_32;
    uint8_t _pad_0x1814[20];
    uint64_t f0x1828_64;
    uint64_t f0x1830_64;
    uint64_t f0x1838_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406338e0_0) == 6208, "");

struct s_1406338e0_0;

uint64_t sub_1406338e0(struct s_1406338e0_0 *a1, void *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
