#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1413c1060_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[224];
            uint64_t f0x108_64;
            uint8_t _pad_0x110[11];
            uint8_t f0x11b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1060_0) == 284, "");

struct s_1413c1060_0;

uint64_t sub_1413c1060(struct s_1413c1060_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
