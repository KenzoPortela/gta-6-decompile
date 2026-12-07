#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fde0c0_32 s_14003d350_38
#define s_144fde0c0_33 s_140001440_34
#define s_144fde0c0_34 s_1400019e0_34
#define s_144fde0c0_35 s_140001440_34

struct s_144fde0c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[107];
            uint32_t f0x6b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fde0c0_0) == 111, "");
struct s_144fde0c0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75];
            uint32_t f0x4b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fde0c0_1) == 79, "");

struct s_144fde0c0_0;
struct s_144fde0c0_1;

void sub_144fde0c0(struct s_144fde0c0_0 *a1, struct s_144fde0c0_1 *a2);

#ifdef __cplusplus
}
#endif
