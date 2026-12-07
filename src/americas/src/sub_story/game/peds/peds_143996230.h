#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143996230_32 s_1400095a0_32
#define s_143996230_35 s_14010e990_37

struct s_143996230_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143996230_33) == 16, "");
struct s_143996230_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143996230_34) == 40, "");

int32_t sub_143996230(uint64_t a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
