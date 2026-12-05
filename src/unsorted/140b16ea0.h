#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b16eb0_32 s_140014c20_0

struct s_140b16eb0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t _pad_0x20[20];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[36];
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16eb0_0) == 104, "");

struct class_1465f48b0;
struct s_140b16eb0_0;

void sub_140b16ea0(struct class_1465f48b0 *a1, void *a2, void *a3);
float sub_140b16eb0(struct s_140b16eb0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
