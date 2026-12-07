#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408af030_32 s_140040120_33
#define s_1408af2b0_32 s_1407d89b0_32

struct s_1408af2b0_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408af2b0_1) == 10, "");
struct s_1408af2b0_33 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint32_t f0x4_32;
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408af2b0_33) == 16, "");

struct class_146324a90;
struct s_1408af2b0_1;

void sub_1408af2b0(void *a1, struct s_1408af2b0_1 *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
