#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145db2ab0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[16];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[30];
            uint64_t f0x1e_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145db2ab0_0) == 38, "");

struct s_145db2ab0_0;

struct s_145db2ab0_0 *sub_145db2ab0(struct s_145db2ab0_0 *a1);

#ifdef __cplusplus
}
#endif
