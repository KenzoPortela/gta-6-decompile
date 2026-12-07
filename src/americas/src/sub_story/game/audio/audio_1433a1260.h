#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433a1260_32 s_140050480_35
#define s_1433a1260_33 s_140006c10_32
#define s_1433a1260_34 s_140395ba0_33

struct s_1433a1260_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[136];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t f0x98_8;
    uint8_t f0x99_8;
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433a1260_0) == 156, "");

struct s_1433a1260_0;

void sub_1433a1260(struct s_1433a1260_0 *a1);

#ifdef __cplusplus
}
#endif
