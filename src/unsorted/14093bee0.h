#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14093bee0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093bee0_0) == 16, "");

struct s_14093bee0_0;

void sub_14093bee0(struct s_14093bee0_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
