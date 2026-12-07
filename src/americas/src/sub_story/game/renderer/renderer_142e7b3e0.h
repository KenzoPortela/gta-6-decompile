#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e7b3e0_34 s_14002ca80_1
#define s_142e7b3e0_32 s_1400095a0_32

struct s_142e7b3e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7b3e0_0) == 56, "");
#define s_142e7b3e0_33 class_146208640

struct s_142e7b3e0_0;

void sub_142e7b3e0(struct s_142e7b3e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
