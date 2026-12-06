#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c182f0_0 s_140001440_32

struct s_140c18300_32 {
    uint8_t _pad_0x0[43];
    uint8_t f0x2b_8;
    uint8_t _pad_0x2c[44];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c18300_32) == 96, "");

struct s_140001440_32;

int8_t sub_140c182f0(struct s_140c182f0_0 *a1);
int8_t sub_140c18300(uint32_t a1);

#ifdef __cplusplus
}
#endif
