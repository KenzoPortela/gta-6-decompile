#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141818270_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141818270_0) == 33, "");

struct class_146702620;
struct s_141818270_0;

extern uint64_t g_146de7d80;

uint64_t sub_141818270(struct s_141818270_0 *a1);

#ifdef __cplusplus
}
#endif
