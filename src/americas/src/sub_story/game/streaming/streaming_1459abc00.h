#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ca1cd0_0 s_1416cbe00_34

struct s_1459abc00_1 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[39];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[56];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[52];
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459abc00_1) == 216, "");

struct s_1416cbe00_34;
struct s_1459abc00_1;

void sub_1459abc00(struct s_141ca1cd0_0 *a1, struct s_1459abc00_1 *a2);

#ifdef __cplusplus
}
#endif
