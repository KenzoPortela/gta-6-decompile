#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142036c40_32 s_1402f1900_33
#define s_142036c40_33 s_140082520_32
#define s_142036c40_34 s_140051d40_34
#define s_142036c40_36 s_140001140_32
#define s_142036c40_37 s_1402f1900_33
#define s_142036c40_38 s_140082520_32

struct s_142036c40_35 {
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[124];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[40];
    uint8_t f0x198_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142036c40_35) == 409, "");

int8_t sub_142036c40(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
