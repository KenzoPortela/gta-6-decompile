#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14157e9c0_2 s_140007b80_0
#define s_14157e9c0_32 s_1400019e0_34
#define s_14157e9c0_33 s_140cf3050_35

struct s_14157e9c0_0 {
    uint8_t _pad_0x0[77968];
    uint32_t f0x13090_32;
    uint8_t _pad_0x13094[4];
    uint64_t f0x13098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157e9c0_0) == 77984, "");

struct s_14157e9c0_0;
struct s_140007b80_0;

void sub_14157e9c0(struct s_14157e9c0_0 *a1, uint64_t a2, struct s_14157e9c0_2 *a3);

#ifdef __cplusplus
}
#endif
