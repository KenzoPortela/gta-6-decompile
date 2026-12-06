#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140873e50_1 s_1400016d0_33
#define s_140873e50_32 s_1400ce820_33
#define s_140873e50_34 s_140437550_32
#define s_140873e50_35 s_1401f7500_71

struct s_140873e50_0 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint16_t f0x14_16;
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873e50_0) == 23, "");
struct s_140873e50_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[548];
            uint8_t f0x224_8;
            uint8_t _pad_0x225[4];
            uint8_t f0x229_8;
            uint8_t _pad_0x22a[10];
            uint8_t f0x234_8;
            uint8_t _pad_0x235[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[564];
            uint32_t f0x234_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873e50_33) == 568, "");
struct s_140873e50_36 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[140];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873e50_36) == 164, "");

struct s_140873e50_0;
struct s_1400016d0_33;

void sub_140873e50(struct s_140873e50_0 *a1, struct s_140873e50_1 *a2);

#ifdef __cplusplus
}
#endif
