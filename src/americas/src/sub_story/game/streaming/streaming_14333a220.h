#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14333a220_0 s_140500000_0
#define s_14333a220_3 s_14095c9d0_1

struct s_14333a220_32 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14333a220_32) == 50, "");

struct s_140500000_0;
struct s_14095c9d0_1;

int8_t sub_14333a220(struct s_14333a220_0 *a1, uint32_t a2, uint32_t a3, struct s_14333a220_3 *a4);

#ifdef __cplusplus
}
#endif
