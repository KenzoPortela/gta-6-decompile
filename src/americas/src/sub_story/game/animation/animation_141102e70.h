#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141102e70_0 s_14002cd70_36

struct s_141102e70_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2926];
    uint16_t f0xb72_16;
    uint8_t _pad_0xb74[36];
    uint64_t f0xb98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141102e70_32) == 2976, "");

struct s_14002cd70_36;

void sub_141102e70(struct s_141102e70_0 *a1, int32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
