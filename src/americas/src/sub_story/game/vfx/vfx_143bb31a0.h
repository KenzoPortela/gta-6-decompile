#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bb31a0_33 s_1400016d0_33
#define s_143bb31a0_32 s_140001550_32
#define s_143bb31a0_34 s_140050480_35
#define s_143bb31a0_35 s_140001550_33
#define s_143bb31a0_36 s_1400ce820_33

struct s_143bb31a0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb31a0_0) == 28, "");

struct s_143bb31a0_0;

void sub_143bb31a0(struct s_143bb31a0_0 *a1);

#ifdef __cplusplus
}
#endif
