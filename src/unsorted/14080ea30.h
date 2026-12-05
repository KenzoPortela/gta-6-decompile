#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14080ea30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080ea30_0) == 18, "");

struct s_14080ea30_0;

void sub_14080ea30(struct s_14080ea30_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
