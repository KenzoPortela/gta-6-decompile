#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143853d00_0 s_1400016d0_33
#define s_143853d00_1 s_14000e2a0_36
#define s_143853d00_32 s_140007210_32

struct s_143853d00_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[36];
            uint8_t f0x24_8;
            uint8_t _pad_0x25[139];
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
            uint8_t _pad1_0x28[136];
            uint32_t f0xb0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143853d00_33) == 180, "");

struct s_1400016d0_33;
struct s_14000e2a0_36;

int32_t sub_143853d00(struct s_143853d00_0 *a1, struct s_143853d00_1 *a2);

#ifdef __cplusplus
}
#endif
