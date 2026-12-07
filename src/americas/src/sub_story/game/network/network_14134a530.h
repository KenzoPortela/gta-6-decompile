#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14134a5a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134a5a0_0) == 32, "");

struct class_1462fe9d0;
struct class_14658de90;
struct s_14134a5a0_0;

extern const uint8_t g_1462fe9d0[];
extern const uint8_t g_14658de90[];

struct s_14134a5a0_0 *sub_14134a5a0(struct s_14134a5a0_0 *a1, struct class_14658de90 *a2);

#ifdef __cplusplus
}
#endif
