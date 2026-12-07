#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145220ca0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[80];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145220ca0_0) == 136, "");
struct s_145220ca0_32 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[50];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145220ca0_32) == 69, "");
#define s_145220ca0_1 class_146396a60

struct s_145220ca0_0;
#define s_145220ca0_1 class_146396a60
struct class_146396a60;

void sub_145220ca0(struct s_145220ca0_0 *a1, struct s_145220ca0_1 *a2);

#ifdef __cplusplus
}
#endif
