#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420612d0_34 s_1419ffe60_2
#define s_1420612d0_35 s_140002320_36

struct s_1420612d0_32 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[65];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420612d0_32) == 290, "");
struct s_1420612d0_33 {
    uint8_t _pad_0x0[452];
    uint32_t f0x1c4_32;
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420612d0_33) == 464, "");

int8_t sub_1420612d0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
