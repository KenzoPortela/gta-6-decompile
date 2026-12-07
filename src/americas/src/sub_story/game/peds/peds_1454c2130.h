#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454c2130_35 s_140001440_32

struct s_1454c2130_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454c2130_32) == 24, "");
struct s_1454c2130_33 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454c2130_33) == 224, "");
struct s_1454c2130_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454c2130_34) == 24, "");

void sub_1454c2130(void);

#ifdef __cplusplus
}
#endif
