#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bd7ec0_32 s_140001550_32
#define s_145bd7ec0_33 s_140003a10_33
#define s_145bd7ec0_34 s_140003a10_33
#define s_145bd7ec0_35 s_140003a10_33
#define s_145bd7ec0_36 s_140003a10_33
#define s_145bd7ec0_37 s_140003a10_33
#define s_145bd7ec0_38 s_140003a10_33
#define s_145bd7ec0_39 s_140003a10_33
#define s_145bd7ec0_40 s_140003a10_33
#define s_145bd7ec0_41 s_140003a10_33
#define s_145bd7ec0_42 s_140003a10_33
#define s_145bd7ec0_43 s_140003a10_33
#define s_145bd7ec0_44 s_140003a10_33
#define s_145bd7ec0_45 s_140003a10_33
#define s_145bd7ec0_46 s_140003a10_33
#define s_145bd7ec0_47 s_140003a10_33
#define s_145bd7ec0_48 s_140003a10_33
#define s_145bd7ec0_49 s_140003a10_33
#define s_145bd7ec0_50 s_140003a10_33
#define s_145bd7ec0_51 s_140003a10_33
#define s_145bd7ec0_52 s_140003a10_33
#define s_145bd7ec0_53 s_140003a10_33
#define s_145bd7ec0_54 s_140003a10_33
#define s_145bd7ec0_55 s_140003a10_33
#define s_145bd7ec0_56 s_140003a10_33
#define s_145bd7ec0_57 s_140003a10_33
#define s_145bd7ec0_58 s_140003a10_33
#define s_145bd7ec0_59 s_140003a10_33
#define s_145bd7ec0_60 s_140003a10_33
#define s_145bd7ec0_61 s_140003a10_33
#define s_145bd7ec0_62 s_140003a10_33
#define s_145bd8540_32 s_140001550_32
#define s_145bd8540_33 s_140003a10_33
#define s_145bd8540_34 s_140003a10_33
#define s_145bd8540_35 s_140003a10_33

struct s_145bd7ec0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t f0x50_8;
            uint8_t _pad_0x51[3];
            uint32_t f0x54_32;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[3];
            uint32_t f0x5c_32;
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
            uint32_t f0x64_32;
            uint8_t f0x68_8;
            uint8_t _pad_0x69[3];
            uint32_t f0x6c_32;
            uint8_t f0x70_8;
            uint8_t _pad_0x71[3];
            uint32_t f0x74_32;
            uint8_t f0x78_8;
            uint8_t _pad_0x79[3];
            uint32_t f0x7c_32;
            uint8_t f0x80_8;
            uint8_t _pad_0x81[3];
            uint32_t f0x84_32;
            uint8_t f0x88_8;
            uint8_t _pad_0x89[3];
            uint32_t f0x8c_32;
            uint64_t f0x90_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint32_t f0x50_32;
            uint8_t _pad1_0x54[4];
            uint32_t f0x58_32;
            uint8_t _pad1_0x5c[4];
            uint32_t f0x60_32;
            uint8_t _pad1_0x64[4];
            uint32_t f0x68_32;
            uint8_t _pad1_0x6c[4];
            uint32_t f0x70_32;
            uint8_t _pad1_0x74[4];
            uint32_t f0x78_32;
            uint8_t _pad1_0x7c[4];
            uint32_t f0x80_32;
            uint8_t _pad1_0x84[4];
            uint32_t f0x88_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bd7ec0_0) == 152, "");

struct s_145bd7ec0_0;

uint64_t sub_145bd7ec0(struct s_145bd7ec0_0 *a1);
int32_t sub_145bd8540(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
