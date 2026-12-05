#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409df7f0_32 s_14000c2f0_34

struct s_1409df7f0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t f0x30_8;
            uint8_t f0x31_8;
            uint8_t _pad_0x32[6];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409df7f0_0) == 120, "");

struct s_1409df7f0_0;

extern uint64_t g_146dd5b08;

void sub_1409df7f0(struct s_1409df7f0_0 *a1);

#ifdef __cplusplus
}
#endif
