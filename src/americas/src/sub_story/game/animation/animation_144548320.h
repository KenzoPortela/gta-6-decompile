#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144548320_1 s_14011cb40_33

struct s_144548320_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144548320_0) == 24, "");

struct s_144548320_0;
struct s_14011cb40_33;

struct s_144548320_0 *sub_144548320(struct s_144548320_0 *a1, struct s_144548320_1 *a2);

#ifdef __cplusplus
}
#endif
