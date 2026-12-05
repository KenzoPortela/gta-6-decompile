#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404e6120_33 s_1400668b0_32
#define s_1404e6120_34 s_14002eb40_36

struct s_1404e6120_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint8_t _pad_0xc[1024];
            uint32_t f0x40c_32;
            uint32_t f0x410_32;
            uint8_t _pad_0x414[48];
            uint64_t f0x444_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1036];
            uint64_t f0x40c_64;
            uint8_t _pad1_0x414[52];
            union { uint32_t f0x448_32; float f0x448_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e6120_32) == 1100, "");

extern uint32_t g_146b15fa4;

void sub_1404e6120(void);

#ifdef __cplusplus
}
#endif
