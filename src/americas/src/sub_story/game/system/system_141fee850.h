#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fee850_1 s_1400016d0_33
#define s_141fee850_33 s_14002cd70_0

struct s_141fee850_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[16];
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t f0x1a_8;
            uint8_t f0x1b_8;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[29];
            uint8_t f0x1d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fee850_0) == 32, "");
struct s_141fee850_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[104];
    uint8_t f0x110_8;
    uint8_t _pad_0x111[15];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[4];
    uint8_t f0x134_8;
    uint8_t f0x135_8;
    uint8_t f0x136_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fee850_32) == 311, "");

struct s_141fee850_0;
struct s_1400016d0_33;

void sub_141fee850(struct s_141fee850_0 *a1, struct s_141fee850_1 *a2);

#ifdef __cplusplus
}
#endif
