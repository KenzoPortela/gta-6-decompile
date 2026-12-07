#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403df760_32 s_140001440_32

struct s_1403df760_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[183];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403df760_0) == 240, "");

struct s_1403df760_0;

int32_t sub_1403df760(struct s_1403df760_0 *a1);
int8_t sub_1403df7f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
