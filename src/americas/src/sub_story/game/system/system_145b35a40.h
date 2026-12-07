#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b35a70_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[96];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[164];
            uint64_t f0x110_64;
            uint8_t _pad_0x118[2248];
            uint8_t f0x9e0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b35a70_0) == 2529, "");

struct s_145b35a70_0;

void sub_145b35a40(void);
struct s_145b35a70_0 *sub_145b35a70(struct s_145b35a70_0 *a1);

#ifdef __cplusplus
}
#endif
