#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141deaa80_32 s_140001550_32
#define s_141deaa80_33 s_140003a10_33
#define s_141deaa80_34 s_14104bc70_39
#define s_141deaa80_35 s_1400fb700_33
#define s_141deaa80_36 s_1400fb700_33

struct s_141deaa80_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141deaa80_0) == 72, "");

struct s_141deaa80_0;

void sub_141deaa80(struct s_141deaa80_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
