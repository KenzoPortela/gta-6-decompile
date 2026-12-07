#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145eff190_32 s_140001830_35

struct s_145eff190_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[35];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eff190_0) == 72, "");
struct s_145eff190_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint8_t _pad_0x14[32];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eff190_1) == 64, "");

struct class_1466246a0;
struct s_145eff190_1;

int8_t sub_145eff190(struct class_1466246a0 *a1, struct s_145eff190_1 *a2);

#ifdef __cplusplus
}
#endif
