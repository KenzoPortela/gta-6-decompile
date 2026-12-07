#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d50660_1 s_1404184a0_37
#define s_143d50660_32 s_1404c0030_35
#define s_143d50660_33 s_1400095a0_32
#define s_143d50660_35 s_140003fc0_0

struct s_143d50660_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d50660_0) == 40, "");
#define s_143d50660_34 class_146208640

struct s_143d50660_0;
struct s_1404184a0_37;

int8_t sub_143d50660(struct s_143d50660_0 *a1, struct s_143d50660_1 *a2);

#ifdef __cplusplus
}
#endif
