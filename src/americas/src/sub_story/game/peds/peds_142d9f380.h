#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d9f380_32 s_140001440_32
#define s_142d9f380_33 s_140955050_34
#define s_142d9f380_34 s_140955050_34

struct s_142d9f380_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9f380_0) == 128, "");

struct s_142d9f380_0;

int8_t sub_142d9f380(struct s_142d9f380_0 *a1);

#ifdef __cplusplus
}
#endif
