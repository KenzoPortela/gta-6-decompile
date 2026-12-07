#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f8e20_1 s_1400f8c10_1

struct s_1400f8e20_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[128];
            uint8_t f0x98_8;
            uint8_t f0x99_8;
            uint8_t _pad_0x9a[2];
            uint32_t f0x9c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint32_t f0x98_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f8e20_32) == 160, "");
struct s_1400f8e20_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f8e20_33) == 16, "");

struct s_1400f8c10_1;

extern uint64_t g_1492def88;
extern uint64_t g_14a02e2d0;

int8_t sub_1400f8e20(void *a1, struct s_1400f8e20_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
