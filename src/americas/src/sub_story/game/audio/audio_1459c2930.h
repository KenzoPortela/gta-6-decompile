#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1459c2940_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[184];
            uint64_t f0xe0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[38];
            uint64_t f0x26_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459c2940_0) == 232, "");

struct s_1459c2940_0;

void sub_1459c2930(uint64_t a1, struct s_1459c2940_0 *a2);
struct s_1459c2940_0 *sub_1459c2940(struct s_1459c2940_0 *a1);

#ifdef __cplusplus
}
#endif
