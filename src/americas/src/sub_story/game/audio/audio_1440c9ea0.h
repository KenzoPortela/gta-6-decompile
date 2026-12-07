#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440c9ea0_0 s_140005a50_0
#define s_1440c9ea0_32 s_140001440_34
#define s_1440c9ea0_33 s_140001440_34
#define s_1440c9ea0_35 s_140001440_34

struct s_1440c9ea0_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[34];
    uint8_t f0x5a_8;
    uint8_t _pad_0x5b[4613];
    uint32_t f0x1260_32;
    uint32_t f0x1264_32;
    uint8_t _pad_0x1268[1];
    uint8_t f0x1269_8;
    uint8_t _pad_0x126a[2];
    uint32_t f0x126c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440c9ea0_34) == 4720, "");

struct s_140005a50_0;

void sub_1440c9ea0(struct s_1440c9ea0_0 *a1);

#ifdef __cplusplus
}
#endif
