#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bee9f0_32 s_140001550_32
#define s_145bee9f0_33 s_1405f2c20_32

struct s_145bee9f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bee9f0_0) == 284, "");
struct s_145beebf0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145beebf0_0) == 36, "");

struct s_145bee9f0_0;
struct s_145beebf0_0;

struct s_145bee9f0_0 *sub_145bee9c0(struct s_145bee9f0_0 *a1);
void sub_145bee9f0(struct s_145bee9f0_0 *a1);
void sub_145beebf0(struct s_145beebf0_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
