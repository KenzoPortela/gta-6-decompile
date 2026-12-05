#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406de460_32 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[149];
    uint8_t f0x131_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406de460_32) == 306, "");
struct s_1406de590_0 {
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[12];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[72];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[40];
    uint8_t f0x130_8;
    uint8_t _pad_0x131[1];
    uint8_t f0x132_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406de590_0) == 307, "");
#define s_1406de460_0 class_1465b7d70

struct class_1465b7d70;
struct s_1406de590_0;

uint64_t sub_1406de590(struct s_1406de590_0 *a1);

#ifdef __cplusplus
}
#endif
