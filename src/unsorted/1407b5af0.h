#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407b5d90_3 s_1400cb5a0_34
#define s_1407b5d90_34 s_1400d2070_32
#define s_1407b5af0_1 s_1400044d0_16
#define s_1407b5af0_32 s_1401bd830_32
#define s_1407b5af0_33 s_1401bd830_32
#define s_1407b5d90_32 s_14000bb80_34
#define s_1407b5d90_33 s_1400d2070_34

struct s_1407b5af0_0 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b5af0_0) == 44, "");

struct s_1407b5af0_0;
struct s_1400044d0_16;
struct s_1400cb5a0_34;

void sub_1407b5af0(struct s_1407b5af0_0 *a1, struct s_1407b5af0_1 *a2, void *a3, uint64_t a4);
int32_t sub_1407b5d90(void *a1, void *a2, uint64_t a3, struct s_1407b5d90_3 *a4);

#ifdef __cplusplus
}
#endif
