#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404ed5b0_35 s_1400b2010_0
#define s_1404ed5b0_32 s_14018e5b0_0
#define s_1404ed5b0_34 s_14004a9e0_33

struct s_1404ed5b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[2584];
            uint32_t f0xa28_32;
            uint8_t _pad_0xa2c[28];
            uint64_t f0xa48_64;
            uint32_t f0xa50_32;
            uint32_t f0xa54_32;
            union { uint32_t f0xa58_32; float f0xa58_f32; };
            uint32_t f0xa5c_32;
            uint8_t _pad_0xa60[92];
            union { uint32_t f0xabc_32; float f0xabc_f32; };
            union { uint32_t f0xac0_32; float f0xac0_f32; };
            uint8_t _pad_0xac4[20];
            uint32_t f0xad8_32;
            uint8_t _pad_0xadc[18];
            uint8_t f0xaee_8;
            uint8_t _pad_0xaef[2];
            uint8_t f0xaf1_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2640];
            uint64_t f0xa50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed5b0_0) == 2802, "");
struct s_1404ed5b0_36 {
    uint8_t _pad_0x0[68];
    uint64_t f0x44_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed5b0_36) == 76, "");
#define s_1404ed5b0_33 class_1465fb480

struct s_1404ed5b0_0;

void sub_1404ed5b0(struct s_1404ed5b0_0 *a1);

#ifdef __cplusplus
}
#endif
