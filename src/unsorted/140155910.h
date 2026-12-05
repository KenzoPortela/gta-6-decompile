#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140155910_0 s_1401516f0_0

struct s_140155910_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140155910_1) == 16, "");

struct s_1401516f0_0;
struct s_140155910_1;

void sub_140155910(struct s_140155910_0 *a1, struct s_140155910_1 *a2);

#ifdef __cplusplus
}
#endif
