#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142f6f9e0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[159];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f6f9e0_32) == 172, "");
struct s_142f6faa0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1808];
            uint64_t f0x710_64;
            uint32_t f0x718_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1812];
            uint32_t f0x714_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f6faa0_0) == 1820, "");

struct s_142f6faa0_0;

void sub_142f6f9e0(uint32_t a1);
void sub_142f6faa0(struct s_142f6faa0_0 *a1);

#ifdef __cplusplus
}
#endif
