#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453ce2a0_0 s_14036d050_0
#define s_1453ce2a0_33 s_1400699b0_34
#define s_1453ce2a0_35 s_14001a900_38

struct s_1453ce2a0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ce2a0_32) == 40, "");
struct s_1453ce2a0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ce2a0_34) == 57, "");

struct s_14036d050_0;

void sub_1453ce2a0(struct s_1453ce2a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
