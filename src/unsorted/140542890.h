#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140542890_32 s_14002fc40_0
#define s_140542920_0 s_14003aff0_32

struct s_140542890_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[16];
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint16_t f0x1e_16;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[2];
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[2];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint32_t f0x4c_32;
            uint16_t f0x50_16;
            uint8_t f0x52_8;
            uint8_t f0x53_8;
            uint8_t f0x54_8;
            uint8_t f0x55_8;
            uint8_t f0x56_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[85];
            uint16_t f0x55_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140542890_0) == 87, "");

struct s_140542890_0;
struct s_14003aff0_32;

void sub_140542890(struct s_140542890_0 *a1);
uint64_t sub_140542900(uint8_t a1, void *a2);
int8_t sub_140542920(struct s_140542920_0 *a1);

#ifdef __cplusplus
}
#endif
