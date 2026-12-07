#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400f9ca0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[252];
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint16_t f0x110_16;
            uint16_t f0x112_16;
            uint16_t f0x114_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[272];
            uint32_t f0x110_32;
            uint8_t _pad1_0x114[1];
            uint8_t f0x115_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f9ca0_0) == 278, "");

struct s_1400f9ca0_0;

extern uint32_t g_149aae9a8;

void *sub_1400f9ca0(struct s_1400f9ca0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
