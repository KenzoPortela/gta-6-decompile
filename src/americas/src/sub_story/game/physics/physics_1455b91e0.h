#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455b91e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b91e0_0) == 56, "");
struct s_1455b91e0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b91e0_1) == 44, "");
struct s_1455b91e0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b91e0_32) == 40, "");

struct s_1455b91e0_0;
struct s_1455b91e0_1;

int8_t sub_1455b91e0(struct s_1455b91e0_0 *a1, struct s_1455b91e0_1 *a2);

#ifdef __cplusplus
}
#endif
