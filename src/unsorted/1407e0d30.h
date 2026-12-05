#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407e0d30_32 s_1400016d0_33
#define s_1407e0e90_32 s_140494be0_0

struct s_1407e0d30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            uint8_t f0x80_8;
            uint8_t f0x81_8;
            uint8_t f0x82_8;
            uint8_t f0x83_8;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[120];
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[48];
            uint16_t f0x13c_16;
            uint8_t f0x13e_8;
            uint8_t _pad_0x13f[1241];
            uint64_t f0x618_64;
            uint8_t _pad_0x620[24];
            uint64_t f0x638_64;
            uint32_t f0x640_32;
            uint32_t f0x644_32;
            uint8_t _pad_0x648[4];
            uint32_t f0x64c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
            uint8_t _pad1_0x78[1484];
            uint64_t f0x644_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e0d30_0) == 1616, "");
struct s_1407e0e90_33 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[238];
    uint16_t f0x2b34_16;
    uint8_t f0x2b36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e0e90_33) == 11063, "");
#define s_1407e0db0_0 class_14651fb48

struct s_1407e0d30_0;
#define s_1407e0db0_0 class_14651fb48
struct class_14651fb48;

void sub_1407e0d30(struct s_1407e0d30_0 *a1);
int32_t sub_1407e0d90(uint32_t a1);
void sub_1407e0db0(struct s_1407e0db0_0 *a1, uint32_t a2);
int32_t sub_1407e0e90(uint32_t a1);

#ifdef __cplusplus
}
#endif
