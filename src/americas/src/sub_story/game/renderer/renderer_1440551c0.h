#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440551d0_32 s_140153160_32

struct s_1440551d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[92];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[2];
    uint16_t f0x72_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440551d0_0) == 116, "");

struct s_1440551d0_0;

void sub_1440551c0(uint64_t a1, struct s_1440551d0_0 *a2);
void sub_1440551d0(struct s_1440551d0_0 *a1);

#ifdef __cplusplus
}
#endif
