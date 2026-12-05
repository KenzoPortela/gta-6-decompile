#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a4d440_32 s_140a4d440_16
#define s_140a4d440_34 s_140a4d440_33

struct s_140a4d440_16 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint8_t _pad_0x34[3];
    uint8_t f0x37_8;
    uint8_t _pad_0x38[784];
    uint8_t f0x348_8;
    uint8_t f0x349_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4d440_16) == 842, "");
struct s_140a4d440_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint16_t f0x32_16;
            uint8_t _pad_0x34[4];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[39];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[7];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[719];
            uint8_t f0x348_8;
            uint8_t f0x349_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4d440_33) == 842, "");
struct s_140a4d440_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4d440_35) == 56, "");
struct s_140a4d440_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[48];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4d440_36) == 56, "");
#define s_140a4d440_0 class_1463708a0

#define s_140a4d440_0 class_1463708a0
struct class_1463708a0;
struct s_140a4d440_16;

struct s_140a4d440_16 *sub_140a4d440(struct s_140a4d440_0 *a1, uint32_t a2, float a3, uint32_t a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
