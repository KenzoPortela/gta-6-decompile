#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b739b0_32 s_140001440_34

struct s_145b739b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[14];
            uint8_t f0xe_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b739b0_0) == 36, "");

struct s_145b739b0_0;

uint64_t sub_145b73980(struct s_145b739b0_0 *a1);
void sub_145b739b0(struct s_145b739b0_0 *a1);

#ifdef __cplusplus
}
#endif
