#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cb9bf0_0 s_14002cd70_0
#define s_140cb9bf0_33 s_140105560_48
#define s_140cb9bf0_32 s_1400095a0_32

struct s_140cb9bf0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[12];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[8];
            union { uint32_t f0x2c_32; float f0x2c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb9bf0_2) == 48, "");

struct s_14002cd70_0;
struct s_140cb9bf0_2;

void sub_140cb9bf0(struct s_140cb9bf0_0 *a1, void *a2, struct s_140cb9bf0_2 *a3, uint8_t a4, uint8_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
