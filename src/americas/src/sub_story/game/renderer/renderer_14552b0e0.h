#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14552b0e0_33 s_1401338a0_32

struct s_14552b0e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[178];
            uint64_t f0xb2_64;
            uint8_t _pad_0xba[7];
            uint8_t f0xc1_8;
            uint8_t _pad_0xc2[6];
            uint64_t f0xc8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint64_t f0xb8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14552b0e0_0) == 208, "");
struct s_14552b0e0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14552b0e0_32) == 16, "");

struct s_14552b0e0_0;

void sub_14552b0e0(struct s_14552b0e0_0 *a1);

#ifdef __cplusplus
}
#endif
