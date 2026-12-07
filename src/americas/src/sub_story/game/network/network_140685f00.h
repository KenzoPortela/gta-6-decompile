#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140686040_0 s_140241990_2
#define s_140685f00_32 s_140244b70_32
#define s_140686040_32 s_140004ce0_1

struct s_140685fc0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint32_t f0x48_32;
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[43];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[960];
            uint32_t f0x43c_32;
            uint8_t _pad_0x440[84];
            uint8_t f0x494_8;
            uint8_t _pad_0x495[2];
            uint8_t f0x497_8;
            uint8_t _pad_0x498[56];
            uint32_t f0x4d0_32;
            uint8_t _pad_0x4d4[12];
            uint64_t f0x4e0_64;
            uint8_t _pad_0x4e8[1108];
            uint32_t f0x93c_32;
            uint64_t f0x940_64;
            uint8_t _pad_0x948[400];
            uint32_t f0xad8_32;
            uint8_t _pad_0xadc[76];
            uint8_t f0xb28_8;
            uint8_t _pad_0xb29[759];
            uint32_t f0xe20_32;
            uint8_t _pad_0xe24[76];
            uint64_t f0xe70_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint32_t f0x4c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140685fc0_0) == 3704, "");
#define s_140685f00_0 class_14670d520

#define s_140685f00_0 class_14670d520
struct class_14670d520;
struct s_140685fc0_0;
struct s_140241990_2;

void sub_140685f00(struct s_140685f00_0 *a1, uint32_t a2, uint8_t a3);
void sub_140685fc0(struct s_140685fc0_0 *a1, int32_t a2, uint8_t a3);
void sub_140686040(struct s_140686040_0 *a1);

#ifdef __cplusplus
}
#endif
