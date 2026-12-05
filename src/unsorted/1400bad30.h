#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400bad30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[12];
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bad30_0) == 32, "");

struct s_1400bad30_0;

extern const uint8_t g_14655b7c0[];

int32_t sub_1400bad30(struct s_1400bad30_0 *a1);

#ifdef __cplusplus
}
#endif
