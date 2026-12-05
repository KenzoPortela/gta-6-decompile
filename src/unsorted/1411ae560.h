#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411ae560_0 s_140215660_0

struct s_1411ae560_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae560_1) == 16, "");

struct s_140215660_0;
struct s_1411ae560_1;

void sub_1411ae560(struct s_1411ae560_0 *a1, struct s_1411ae560_1 *a2);

#ifdef __cplusplus
}
#endif
