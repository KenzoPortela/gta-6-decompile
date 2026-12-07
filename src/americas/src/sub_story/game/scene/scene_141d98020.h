#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d98020_32 s_1400095e0_32
#define s_141d98020_33 s_14041bc50_35
#define s_141d98020_34 s_1400095e0_32
#define s_141d98020_35 s_14041bc50_35

struct s_141d98020_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d98020_0) == 20, "");

struct s_141d98020_0;

void sub_141d98020(struct s_141d98020_0 *a1);

#ifdef __cplusplus
}
#endif
