#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432efe80_34 s_14018d010_32

struct s_1432efe80_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432efe80_0) == 282, "");
struct s_1432efe80_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[796];
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432efe80_32) == 844, "");
struct s_1432efe80_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432efe80_33) == 24, "");

struct s_1432efe80_0;

int8_t sub_1432efe80(struct s_1432efe80_0 *a1);

#ifdef __cplusplus
}
#endif
