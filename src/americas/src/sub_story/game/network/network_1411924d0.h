#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411924d0_0 s_1404b6850_0

struct s_1411924d0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411924d0_1) == 24, "");

struct s_1404b6850_0;
struct s_1411924d0_1;

void sub_1411924d0(struct s_1411924d0_0 *a1, struct s_1411924d0_1 *a2);

#ifdef __cplusplus
}
#endif
