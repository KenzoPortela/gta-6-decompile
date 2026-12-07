#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c3ab50_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t _pad_0x19[1];
            uint8_t f0x1a_8;
            uint8_t f0x1b_8;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[9347];
            uint32_t f0x24a0_32;
            uint8_t _pad_0x24a4[60];
            uint32_t f0x24e0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad1_0x10[12];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3ab50_0) == 9444, "");

struct s_140c3ab50_0;

int32_t sub_140c3ab10(void *a1, struct s_140c3ab50_0 *a2);
int32_t sub_140c3ab50(struct s_140c3ab50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
