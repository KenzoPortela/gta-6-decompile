#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14552ef70_33 s_140001550_33
#define s_14552ef70_34 s_140002320_36

struct s_14552ef70_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[2];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14552ef70_0) == 44, "");
struct s_14552ef70_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14552ef70_1) == 33, "");
struct s_14552ef70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[168];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[8];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[3];
    uint8_t f0xc7_8;
    uint8_t _pad_0xc8[8];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[4];
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    uint8_t _pad_0xe0[12];
    union { uint32_t f0xec_32; float f0xec_f32; };
    uint8_t _pad_0xf0[12];
    uint8_t f0xfc_8;
    uint8_t _pad_0xfd[3];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[56];
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    uint8_t _pad_0x140[280];
    uint32_t f0x258_32;
    uint8_t f0x25c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14552ef70_32) == 605, "");

struct s_14552ef70_0;
struct s_14552ef70_1;

int8_t sub_14552ef70(struct s_14552ef70_0 *a1, struct s_14552ef70_1 *a2);

#ifdef __cplusplus
}
#endif
