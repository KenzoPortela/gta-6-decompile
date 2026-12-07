#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a04a10_1 s_141cc3490_1
#define s_145a04a10_32 s_140057c80_38

struct s_145a04790_32 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint8_t _pad_0x5[15];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a04790_32) == 92, "");
struct s_145a049a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[3];
    uint64_t f0x6c_64;
    uint16_t f0x74_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a049a0_0) == 118, "");
struct s_145a04a10_0 {
    uint8_t _pad_0x0[10056];
    uint32_t f0x2748_32;
    uint32_t f0x274c_32;
    uint64_t f0x2750_64;
    uint8_t _pad_0x2758[2328];
    uint64_t f0x3070_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a04a10_0) == 12408, "");
struct s_145a04a10_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[76];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[11];
    uint8_t f0x63_8;
    uint8_t _pad_0x64[1292];
    uint64_t f0x570_64;
    uint64_t f0x578_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a04a10_34) == 1408, "");
#define s_145a04a10_33 class_146627d10

struct class_146627820;
struct class_146627d10;
struct class_146627e80;
struct class_146628480;
struct s_145a049a0_0;
struct s_141cc3490_1;

int8_t sub_145a04970(uint8_t a1);
int8_t sub_145a04980(uint32_t a1);
int8_t sub_145a04990(uint32_t a1);
struct s_145a049a0_0 *sub_145a049a0(struct s_145a049a0_0 *a1);
void sub_145a04a10(struct class_146627820 *a1, struct s_145a04a10_1 *a2);
void *sub_145a04cd0(uint32_t a1);

#ifdef __cplusplus
}
#endif
