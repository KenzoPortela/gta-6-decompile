#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f6e790_32 s_140d6b210_32

struct s_141f6e790_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[22];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f6e790_1) == 40, "");

struct s_140f83cd0_0;
struct s_141f6e790_1;

struct s_141f6e790_1 *sub_141f6e790(struct s_140f83cd0_0 *a1, struct s_141f6e790_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
