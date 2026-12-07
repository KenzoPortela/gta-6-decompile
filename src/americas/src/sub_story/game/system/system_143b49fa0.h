#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b49fa0_0 s_143b443d0_1

struct s_143b49fa0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b49fa0_1) == 40, "");

struct s_143b443d0_1;
struct s_143b49fa0_1;

struct s_143b49fa0_0 *sub_143b49fa0(struct s_143b49fa0_0 *a1, struct s_143b49fa0_1 *a2);

#ifdef __cplusplus
}
#endif
