#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144beba70_0 s_1400016d0_33
#define s_144beba70_32 s_140003c30_33

struct s_144beba70_33 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144beba70_33) == 1624, "");
struct s_144beba70_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144beba70_34) == 80, "");

struct s_1400016d0_33;

int8_t sub_144beb910(void *a1, uint128_t a2, uint32_t a3, uint8_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9);
int32_t sub_144beba70(struct s_144beba70_0 *a1, uint8_t a2, uint8_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10);

#ifdef __cplusplus
}
#endif
