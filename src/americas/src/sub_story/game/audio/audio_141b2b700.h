#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b2b700_0 s_1400016d0_33

struct s_141b2b700_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[105];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b2b700_32) == 290, "");
struct s_141b2b700_33 {
    uint8_t _pad_0x0[3328];
    uint32_t f0xd00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b2b700_33) == 3332, "");
#define s_141b2b700_34 class_1462e6510

struct s_1400016d0_33;

void sub_141b2b700(struct s_141b2b700_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
