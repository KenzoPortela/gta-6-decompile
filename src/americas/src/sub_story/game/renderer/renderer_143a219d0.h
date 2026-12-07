#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a219d0_1 s_140995520_32

struct s_143a219d0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a219d0_0) == 48, "");

struct s_143a219d0_0;
struct s_140995520_32;

void sub_143a219d0(struct s_143a219d0_0 *a1, struct s_143a219d0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
