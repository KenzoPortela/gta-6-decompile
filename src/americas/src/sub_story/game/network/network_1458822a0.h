#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458822a0_1 s_1458822a0_0
#define s_1458822a0_32 s_140001550_32
#define s_1458822a0_33 s_140003a10_33
#define s_1458822a0_34 s_140003fc0_33

struct s_1458822a0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[80];
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[123];
            uint32_t f0x7b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458822a0_0) == 127, "");

struct s_1458822a0_0;
struct s_1458822a0_0;

void sub_1458822a0(struct s_1458822a0_0 *a1, struct s_1458822a0_1 *a2);

#ifdef __cplusplus
}
#endif
