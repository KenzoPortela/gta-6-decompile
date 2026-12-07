#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429e5a80_32 s_140001550_32
#define s_1429e5a80_33 s_140003a10_33
#define s_1429e5a80_34 s_140004390_34
#define s_1429e5a80_36 s_1400fb700_33

struct s_1429e5a80_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e5a80_35) == 84, "");

void sub_1429e5a80(uint16_t a1);

#ifdef __cplusplus
}
#endif
