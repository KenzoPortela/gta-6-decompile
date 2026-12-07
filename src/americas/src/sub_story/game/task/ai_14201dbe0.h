#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14201dbe0_32 s_140001830_35

struct s_14201dbe0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14201dbe0_0) == 48, "");

struct s_14201dbe0_0;

void sub_14201dbe0(struct s_14201dbe0_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
