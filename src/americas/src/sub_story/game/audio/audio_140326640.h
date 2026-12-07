#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140326640_2 s_1403265a0_2
#define s_145049d20_0 s_1400016d0_33

struct s_140326640_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint8_t f0x12_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140326640_32) == 32, "");

struct s_1403265a0_2;
struct s_1400016d0_33;

int32_t sub_140326640(struct s_145049d20_0 *a1, uint32_t a2, struct s_140326640_2 *a3);

#ifdef __cplusplus
}
#endif
