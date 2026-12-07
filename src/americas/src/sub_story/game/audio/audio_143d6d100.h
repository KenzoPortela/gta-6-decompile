#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d6d100_33 s_1400016d0_33
#define s_143d6d100_34 s_14002cd70_0
#define s_143d6d100_0 s_140104bc0_38
#define s_143d6d100_36 s_140233b20_33

struct s_143d6d100_32 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[376];
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d6d100_32) == 664, "");
struct s_143d6d100_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d6d100_35) == 64, "");

struct s_140104bc0_38;

int32_t sub_143d6d100(struct s_143d6d100_0 *a1);

#ifdef __cplusplus
}
#endif
