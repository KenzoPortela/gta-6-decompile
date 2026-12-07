#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454ce2e0_0 s_140058f30_0
#define s_1454ce2e0_34 s_1454ce2e0_0
#define s_1454ce2e0_32 s_140005030_32
#define s_1454ce2e0_33 s_140001140_32

struct s_1454ce2e0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454ce2e0_2) == 16, "");

struct s_140058f30_0;
struct s_1454ce2e0_2;

void sub_1454ce2e0(struct s_1454ce2e0_0 *a1, struct s_1454ce2e0_0 *a2, struct s_1454ce2e0_2 *a3);

#ifdef __cplusplus
}
#endif
