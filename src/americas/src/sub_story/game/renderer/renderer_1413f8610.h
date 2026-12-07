#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413f8610_0 s_1413f8240_0
#define s_1413f8610_32 s_140001440_34

struct s_1413f8610_33 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[440];
    uint32_t f0x218_32;
    uint32_t f0x21c_32;
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8610_33) == 552, "");

struct s_1413f8240_0;

void sub_1413f8610(struct s_1413f8610_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
