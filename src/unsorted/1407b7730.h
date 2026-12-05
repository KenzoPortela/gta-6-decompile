#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407b7730_33 s_1400854e0_32
#define s_1407b7730_35 s_1400854e0_32
#define s_1407b7730_0 s_1407b7640_0
#define s_1407b7730_2 s_140005030_32
#define s_1407b7730_3 s_140005030_32
#define s_1407b7730_32 s_140632c70_32
#define s_1407b7730_34 s_140632c70_32
#define s_1407b7730_36 s_140005030_32

struct s_1407b7730_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
            union { uint32_t f0x1c_32; float f0x1c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7730_1) == 32, "");

struct s_1407b7640_0;
struct s_1407b7730_1;
struct s_140005030_32;
struct s_140005030_32;

void sub_1407b7730(struct s_1407b7730_0 *a1, struct s_1407b7730_1 *a2, struct s_1407b7730_2 *a3, struct s_1407b7730_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
