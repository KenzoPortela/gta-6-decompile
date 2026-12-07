#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145535300_32 s_1400016d0_33
#define s_145535300_35 s_1400016d0_33
#define s_145535300_0 s_140acfe80_0
#define s_145535300_33 s_140449220_34
#define s_145535300_41 s_140757c40_36
#define s_145535300_44 s_140001440_34
#define s_145535300_46 s_1403e2320_36
#define s_145535300_47 s_14004af20_38
#define s_145535300_48 s_14011d5f0_32
#define s_145535300_49 s_14011d5f0_32

struct s_145535300_34 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145535300_34) == 184, "");
struct s_145535300_36 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[2624];
    uint32_t f0xa48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145535300_36) == 2636, "");
struct s_145535300_37 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
            uint8_t _pad_0xc[28];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145535300_37) == 52, "");
struct s_145535300_38 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[103];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145535300_38) == 160, "");
struct s_145535300_39 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[428];
    uint32_t f0x264_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145535300_39) == 616, "");
struct s_145535300_42 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[2580];
    union { uint32_t f0xa48_32; float f0xa48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145535300_42) == 2636, "");
struct s_145535300_43 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[116];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145535300_43) == 172, "");
struct s_145535300_45 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145535300_45) == 184, "");
#define s_145535300_40 class_14653e240

struct class_1462f70a0;

void *sub_145535300(struct class_1462f70a0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12);

#ifdef __cplusplus
}
#endif
