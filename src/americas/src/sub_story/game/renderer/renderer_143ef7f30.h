#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef7f30_32 s_140007210_32

struct s_143ef7f30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[24];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef7f30_0) == 48, "");

struct s_143ef7f30_0;
struct s_1454f11f0_0;

int8_t sub_143ef7f30(struct s_143ef7f30_0 *a1, struct s_1454f11f0_0 *a2);

#ifdef __cplusplus
}
#endif
