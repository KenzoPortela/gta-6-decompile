#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400fc120_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint8_t _pad_0x1e[18];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[56];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64;
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[1];
            uint8_t f0xaa_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fc120_0) == 171, "");

struct s_1400fc120_0;

extern uint8_t g_149ab8170[];
extern uint32_t g_149ab8174;
extern uint32_t g_149ab8178;
extern uint8_t g_149ab8180[];
extern uint64_t g_149ab8188;

int8_t sub_1400fc120(struct s_1400fc120_0 *a1);

#ifdef __cplusplus
}
#endif
