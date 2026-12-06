#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a82b0_0 s_14005c400_0
#define s_1402a82b0_34 s_1400715f0_33

struct s_1402a82b0_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a82b0_32) == 113, "");
struct s_1402a82b0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[26];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t f0x40_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a82b0_33) == 65, "");

struct s_14005c400_0;

int32_t sub_1402a82b0(struct s_1402a82b0_0 *a1);

#ifdef __cplusplus
}
#endif
