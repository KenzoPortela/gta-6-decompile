#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145800fe0_1 s_1400016d0_33
#define s_145801150_0 s_1400016d0_33

struct s_145800fe0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145800fe0_0) == 36, "");

struct s_145800fe0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_145800fe0(struct s_145800fe0_0 *a1, struct s_145800fe0_1 *a2, void *a3);
int8_t sub_145801150(struct s_145801150_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
