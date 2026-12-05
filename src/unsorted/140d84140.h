#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d84140_33 s_140001550_33
#define s_140d84140_34 s_140001550_33

struct s_140d84140_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[148];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d84140_32) == 200, "");

int32_t sub_140d84140(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
