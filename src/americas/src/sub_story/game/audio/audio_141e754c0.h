#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e754c0_32 s_1400095e0_32
#define s_141e754c0_33 s_140061300_0
#define s_141e754c0_35 s_14019d290_2

struct s_141e754c0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e754c0_34) == 28, "");

extern uint64_t g_149276cf0;

uint64_t sub_141e754c0(void);

#ifdef __cplusplus
}
#endif
