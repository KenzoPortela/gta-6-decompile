#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1444fe090_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444fe090_0) == 20, "");
struct s_1444fe090_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[23];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[36];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444fe090_32) == 76, "");

struct s_1444fe090_0;

uint64_t sub_1444fe090(struct s_1444fe090_0 *a1);

#ifdef __cplusplus
}
#endif
