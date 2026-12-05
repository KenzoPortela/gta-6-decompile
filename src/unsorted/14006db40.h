#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006db40_0 s_14006d810_0
#define s_14006d810_0 s_140003fc0_0

struct s_14006db40_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[87];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint32_t f0x74_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006db40_1) == 120, "");

struct s_140003fc0_0;
struct s_14006db40_1;

struct s_14006db40_1 *sub_14006db40(struct s_14006db40_0 *a1, struct s_14006db40_1 *a2);

#ifdef __cplusplus
}
#endif
