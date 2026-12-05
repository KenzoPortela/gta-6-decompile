#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141192570_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            union { uint32_t f0x40_32; float f0x40_f32; };
            uint8_t _pad_0x44[2];
            uint8_t f0x46_8;
            uint8_t _pad_0x47[1];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[24];
            uint8_t f0x70_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141192570_0) == 113, "");
struct s_141192570_2 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[1];
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t _pad_0x7[1];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141192570_2) == 8, "");

struct s_141192570_0;
struct s_141192570_2;

uint64_t sub_141192570(struct s_141192570_0 *a1, void *a2, struct s_141192570_2 *a3);

#ifdef __cplusplus
}
#endif
