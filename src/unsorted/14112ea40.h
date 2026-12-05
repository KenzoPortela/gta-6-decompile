#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14112ea40_32 s_1400682f0_33

struct s_14112ea40_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112ea40_33) == 24, "");

extern uint32_t g_147bd7940;
extern uint32_t g_147bd7944;
extern uint64_t g_147bd7948;

void sub_14112ea40(uint32_t a1);

#ifdef __cplusplus
}
#endif
