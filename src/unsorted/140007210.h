#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140007210_0 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[74211];
    uint64_t f0x121f0_64;
    uint64_t f0x121f8_64;
    uint64_t f0x12200_64;
    uint32_t f0x12208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140007210_0) == 74252, "");
struct s_140007210_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140007210_32) == 16, "");

struct s_140007210_0;

int32_t sub_140007210(struct s_140007210_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
