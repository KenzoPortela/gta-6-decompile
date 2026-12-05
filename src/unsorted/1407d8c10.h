#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407d8c70_0 s_1407d8c10_0
#define s_1407d8c70_32 s_1401b6170_1
#define s_1407d8c70_33 s_140001440_32

struct s_1407d8c10_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[20];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[128];
            uint16_t f0xa8_16;
            uint8_t f0xaa_8;
            uint8_t f0xab_8;
            uint8_t _pad_0xac[4];
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[920];
            uint8_t f0x460_8;
            uint8_t f0x461_8;
            uint8_t _pad_0x462[2];
            union { uint32_t f0x464_32; float f0x464_f32; };
            uint8_t _pad_0x468[24];
            union { uint32_t f0x480_32; float f0x480_f32; };
            union { uint32_t f0x484_32; float f0x484_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[129];
            uint8_t f0xa9_8;
            uint8_t _pad1_0xaa[26];
            uint32_t f0xc4_32;
            uint8_t _pad1_0xc8[920];
            uint16_t f0x460_16;
            uint8_t _pad1_0x462[30];
            uint64_t f0x480_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d8c10_0) == 1160, "");

struct class_1462e6510;
struct s_1407d8c10_0;
struct s_1407d8c10_0;

int8_t sub_1407d8c10(struct s_1407d8c10_0 *a1, struct class_1462e6510 *a2, float a3);
int8_t sub_1407d8c70(struct s_1407d8c70_0 *a1, struct class_1462e6510 *a2, float a3);

#ifdef __cplusplus
}
#endif
