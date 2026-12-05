#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400c7e20_1 s_14007bbe0_1

struct s_1400c7e20_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[80];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[168];
            uint8_t f0x154_8;
            uint8_t _pad_0x155[27];
            uint32_t f0x170_32;
            union { uint32_t f0x174_32; float f0x174_f32; };
            uint8_t _pad_0x178[4];
            union { uint32_t f0x17c_32; float f0x17c_f32; };
            uint8_t _pad_0x180[36];
            uint8_t f0x1a4_8;
            uint8_t f0x1a5_8;
            uint8_t _pad_0x1a6[170];
            uint64_t f0x250_64;
            uint32_t f0x258_32;
            uint8_t _pad_0x25c[200];
            union { uint32_t f0x324_32; float f0x324_f32; };
            uint8_t _pad_0x328[4];
            union { uint32_t f0x32c_32; float f0x32c_f32; };
            uint8_t _pad_0x330[36];
            uint8_t f0x354_8;
            uint8_t f0x355_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint64_t f0xa8_64;
            uint8_t _pad1_0xb0[424];
            uint64_t f0x258_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c7e20_32) == 854, "");
#define s_1400c7e20_0 class_146401e50

#define s_1400c7e20_0 class_146401e50
struct class_146401e50;
struct s_14007bbe0_1;

void sub_1400c7e20(struct s_1400c7e20_0 *a1, struct s_1400c7e20_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
