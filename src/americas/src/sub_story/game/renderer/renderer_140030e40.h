#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140030e90_2 s_1400016d0_33

struct s_140030e40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t _pad_0x19[23];
            uint32_t f0x30_32;
            uint8_t f0x34_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140030e40_0) == 53, "");

struct s_140030e40_0;
struct s_140030e90_1;
struct s_1400016d0_33;

struct s_140030e40_0 *sub_140030e40(struct s_140030e40_0 *a1, struct s_140030e90_1 *a2, struct s_140030e90_2 *a3);

#ifdef __cplusplus
}
#endif
