#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14016a100_1 s_1400016d0_33
#define s_14016a100_32 s_14002cd70_0

struct s_14016a100_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016a100_0) == 8, "");

struct s_14016a100_0;
struct s_1400016d0_33;

void sub_14016a100(struct s_14016a100_0 *a1, struct s_14016a100_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
