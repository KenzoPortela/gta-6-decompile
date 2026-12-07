#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d54260_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[36];
            uint16_t f0x24_16;
            uint16_t f0x26_16;
            uint16_t f0x28_16;
            uint32_t f0x2a_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint64_t f0x24_64;
            uint16_t f0x2c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d54260_0) == 46, "");

struct s_143d54260_0;

void sub_143d54260(struct s_143d54260_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
