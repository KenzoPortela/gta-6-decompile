#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143adefa0_2 s_1400016d0_33
#define s_143adf720_0 s_140b8b500_0
#define s_143adf650_32 s_140b8b5a0_32
#define s_143adf650_0 s_143adefa0_0
#define s_143ae07a0_0 s_140c0d8b0_16
#define s_143ae07a0_1 s_143ae07a0_0

struct s_143adefa0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3];
            uint8_t f0x3_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143adefa0_0) == 24, "");
struct s_143adefa0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143adefa0_1) == 72, "");

struct s_143adefa0_0;
struct s_143adefa0_1;
struct s_1400016d0_33;
struct s_143adefa0_0;
struct s_140b8b500_0;
struct s_140c0d8b0_16;
struct s_140c0d8b0_16;

void sub_143adefa0(struct s_143adefa0_0 *a1, struct s_143adefa0_1 *a2, struct s_143adefa0_2 *a3);
void sub_143adf650(struct s_143adf650_0 *a1, struct s_143adefa0_1 *a2, void *a3, void *a4, uint64_t a5);
void sub_143adf720(struct s_143adf720_0 *a1, struct s_143adefa0_1 *a2);
void sub_143adf9e0(struct s_143ae07a0_0 *a1, struct s_143ae07a0_0 *a2, int64_t a3);
int8_t sub_143ae07a0(struct s_143ae07a0_0 *a1, struct s_143ae07a0_1 *a2);

#ifdef __cplusplus
}
#endif
