#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437fec20_32 s_1400095a0_32
#define s_1437fec20_33 s_1401bd830_32
#define s_1437fec20_36 s_14010e990_37

struct s_1437fec20_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437fec20_34) == 16, "");
struct s_1437fec20_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437fec20_35) == 40, "");

int32_t sub_1437fec20(uint64_t a1);

#ifdef __cplusplus
}
#endif
