#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c6e9c0_0 s_140c6b450_0
#define s_144dd2e20_1 s_1400016d0_33

struct s_140c6e9c0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6e9c0_1) == 16, "");
struct s_140c6ef90_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[11];
            uint8_t f0xb_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6ef90_32) == 20, "");

struct s_140c6b450_0;
struct s_140c6e9c0_1;
struct s_1400016d0_33;

int32_t sub_140c6e9c0(struct s_140c6e9c0_0 *a1, struct s_140c6e9c0_1 *a2, struct s_144dd2e20_1 *a3);
int32_t sub_140c6ef90(uint32_t a1);

#ifdef __cplusplus
}
#endif
