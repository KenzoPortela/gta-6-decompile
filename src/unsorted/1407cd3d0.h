#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407cd3d0_1 s_1407cd390_32

struct s_1407cd3d0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd3d0_32) == 16, "");

struct s_1407cd390_32;

uint64_t sub_1407cd3d0(void *a1, struct s_1407cd3d0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
