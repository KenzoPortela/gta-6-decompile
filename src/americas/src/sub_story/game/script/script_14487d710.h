#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14487d710_32 s_141be3060_33

struct s_14487d710_0 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[196];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487d710_0) == 320, "");

struct class_146688fa0;

void sub_14487d710(struct class_146688fa0 *a1);

#ifdef __cplusplus
}
#endif
