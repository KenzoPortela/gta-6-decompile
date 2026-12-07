#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140aa7ea0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[36];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[45];
            uint64_t f0x2d_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa7ea0_0) == 53, "");

struct s_140aa7ea0_0;

void sub_140aa7e90(uint64_t a1, struct s_140aa7ea0_0 *a2);
struct s_140aa7ea0_0 *sub_140aa7ea0(struct s_140aa7ea0_0 *a1);

#ifdef __cplusplus
}
#endif
