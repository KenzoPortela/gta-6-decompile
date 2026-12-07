#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141feaea0_37 s_1400598b0_0
#define s_141feaea0_32 s_140001550_32
#define s_141feaea0_33 s_141feaea0_16
#define s_141feaea0_35 s_1407a5440_34
#define s_141feaea0_36 s_140c6b070_0

struct s_141feaea0_16 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[32];
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141feaea0_16) == 84, "");
struct s_141feaea0_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[32];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[5108];
            uint64_t f0x1448_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141feaea0_34) == 5200, "");

extern uint8_t g_149e250a0[];

void sub_141feaea0(uint32_t a1);

#ifdef __cplusplus
}
#endif
