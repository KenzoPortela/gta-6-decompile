#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407bb4e0_34 s_1400854e0_32
#define s_1407bb4e0_35 s_1400854e0_32
#define s_1407bb4e0_0 s_1407b7640_0
#define s_1407bb4e0_32 s_140632c70_32
#define s_1407bb4e0_33 s_140632c70_32
#define s_1407b7730_0 s_1407b7640_0
#define s_1407b7730_2 s_140005030_32
#define s_1407b7730_3 s_140005030_32

struct s_1407bb4e0_36 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bb4e0_36) == 32, "");

struct s_1407b7640_0;
struct s_1407b7730_1;
struct s_140005030_32;
struct s_140005030_32;
struct s_1407b7640_0;

void sub_1407bb4b0(struct s_1407b7730_0 *a1, struct s_1407b7730_1 *a2, struct s_1407b7730_2 *a3, struct s_1407b7730_3 *a4);
float sub_1407bb4e0(struct s_1407bb4e0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
