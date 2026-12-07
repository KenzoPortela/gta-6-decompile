#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141db3190_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db3190_0) == 136, "");

struct class_1466228f0;
struct s_141db3190_0;

struct s_141db3190_0 *sub_141db3190(struct s_141db3190_0 *a1, struct class_1466228f0 *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
