#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141407eb0_0 s_1403303f0_32

struct s_141407eb0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[4];
            uint32_t f0x34_32;
            uint16_t f0x38_16;
            uint8_t _pad_0x3a[6];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[4];
            uint32_t f0x4c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141407eb0_1) == 80, "");

struct s_1403303f0_32;
struct s_141407eb0_1;
#define s_141408280_1 class_1461f7650
struct class_1461f7650;

void sub_141407eb0(struct s_141407eb0_0 *a1, struct s_141407eb0_1 *a2, struct s_141408280_1 *a3);

#ifdef __cplusplus
}
#endif
