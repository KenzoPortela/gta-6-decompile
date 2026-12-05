#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074c9e0_32 s_140003fc0_0
#define s_145493240_0 s_14405edf0_32

struct s_14074c9e0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074c9e0_0) == 24, "");
struct s_14074c9e0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074c9e0_33) == 32, "");
#define s_14074c9e0_34 class_14659e760

struct class_14659e8d0;
struct s_14074c9e0_0;
struct s_14405edf0_32;

uint64_t sub_14074c9e0(struct s_14074c9e0_0 *a1, struct s_145493240_0 *a2);

#ifdef __cplusplus
}
#endif
