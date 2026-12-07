#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422ddff0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1216];
            uint32_t f0x4c0_32;
            uint32_t f0x4c4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1216];
            uint64_t f0x4c0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ddff0_0) == 1224, "");

struct s_1422ddff0_0;

int32_t sub_1422ddff0(struct s_1422ddff0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
