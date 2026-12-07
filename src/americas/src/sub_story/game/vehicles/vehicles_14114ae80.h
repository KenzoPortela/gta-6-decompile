#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14114ae90_0 s_14005c400_0
#define s_14114ae90_32 s_1400f1480_34
#define s_14114ae90_34 s_1400715f0_33

struct s_14114ae90_33 {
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
            uint64_t f0x40_64;
            uint8_t f0x48_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114ae90_33) == 73, "");

struct s_14005c400_0;

uint64_t class_1466778c0__vf5(uint64_t a1, struct s_14114ae90_0 *a2);
uint64_t sub_14114ae90(struct s_14114ae90_0 *a1);

#ifdef __cplusplus
}
#endif
