#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d9d070_32 s_140001440_34
#define s_142d9d070_34 s_1401004e0_37

struct s_142d9d070_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[168];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9d070_33) == 196, "");

int32_t sub_142d9d070(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
