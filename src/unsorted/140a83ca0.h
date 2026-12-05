#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140696050_0 s_1402b2330_0

struct s_140a83ca0_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a83ca0_2) == 24, "");

struct s_1402b2330_0;
struct s_140a83ca0_2;

int32_t sub_140a83ca0(struct s_140696050_0 *a1, uint32_t a2, struct s_140a83ca0_2 *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
