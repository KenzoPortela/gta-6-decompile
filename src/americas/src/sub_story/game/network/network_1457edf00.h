#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457edf00_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[72];
            uint64_t f0x4c_64;
            uint8_t _pad_0x54[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[82];
            uint64_t f0x52_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457edf00_0) == 90, "");

struct s_1457edf00_0;

struct s_1457edf00_0 *sub_1457edf00(struct s_1457edf00_0 *a1);

#ifdef __cplusplus
}
#endif
