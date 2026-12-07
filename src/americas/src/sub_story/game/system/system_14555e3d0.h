#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14555e3d0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[14];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555e3d0_0) == 32, "");

struct s_14555e3d0_0;

struct s_14555e3d0_0 *sub_14555e3d0(struct s_14555e3d0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
