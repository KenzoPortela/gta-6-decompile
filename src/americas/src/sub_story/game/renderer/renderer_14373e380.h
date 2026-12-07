#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454b9340_0 s_1400016d0_33

struct s_14373e380_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14373e380_0) == 28, "");

struct s_14004dc20_0;
struct s_14373e380_0;
struct s_1400016d0_33;

uint64_t sub_14373e380(struct s_14373e380_0 *a1, struct s_14004dc20_0 *a2);
uint64_t sub_14373e3e0(uint16_t a1, uint128_t a2, struct s_1454b9340_0 *a3);

#ifdef __cplusplus
}
#endif
