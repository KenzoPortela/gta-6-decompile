#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14012c310_32 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint16_t f0xc0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012c310_32) == 194, "");
struct s_14012c390_32 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012c390_32) == 218, "");

uint64_t sub_14012c2f0(uint32_t a1, uint32_t a2);
uint64_t sub_14012c300(uint32_t a1, uint32_t a2);
uint64_t sub_14012c310(uint32_t a1, uint32_t a2);
uint64_t sub_14012c390(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
