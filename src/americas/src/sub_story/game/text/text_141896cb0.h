#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145105fd0_1 s_1404184a0_37

struct s_141896cb0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141896cb0_1) == 48, "");

struct s_141896cb0_1;
struct s_1404184a0_37;

extern uint64_t g_149e48bf8;

uint64_t class_1463367b0__vf7(uint64_t a1, struct s_141896cb0_1 *a2, uint64_t a3, struct s_145105fd0_1 *a4);

#ifdef __cplusplus
}
#endif
