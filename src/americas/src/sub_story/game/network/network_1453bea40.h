#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453bea40_32 s_140001440_32

struct s_1453bea40_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453bea40_0) == 33, "");

struct s_14004dc20_0;
struct s_1453bea40_0;

int8_t sub_1453bea40(struct s_1453bea40_0 *a1, struct s_14004dc20_0 *a2);

#ifdef __cplusplus
}
#endif
