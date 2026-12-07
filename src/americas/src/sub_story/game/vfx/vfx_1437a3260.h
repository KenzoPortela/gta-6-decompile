#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437a3260_1 s_1406d2d80_0
#define s_1437a3260_32 s_1406d3150_0
#define s_1437a3260_0 s_1400095e0_32

struct s_1437a3260_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[91];
            uint32_t f0x5b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a3260_2) == 95, "");

struct s_1400095e0_32;
struct s_1406d2d80_0;
struct s_1437a3260_2;

void sub_1437a3260(struct s_1437a3260_0 *a1, struct s_1437a3260_1 *a2, struct s_1437a3260_2 *a3);

#ifdef __cplusplus
}
#endif
