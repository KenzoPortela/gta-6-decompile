#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a57a10_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[32];
    uint64_t f0x4c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a57a10_0) == 84, "");

struct s_140a57a10_0;

extern const v256_t g_146163b00;

uint128_t sub_140a57a10(struct s_140a57a10_0 *a1);

#ifdef __cplusplus
}
#endif
