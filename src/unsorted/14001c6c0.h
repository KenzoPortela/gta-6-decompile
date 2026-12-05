#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14001c6c0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
            union { uint32_t f0x18_32; float f0x18_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001c6c0_1) == 28, "");
struct s_14001c6c0_32 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001c6c0_32) == 52, "");

struct s_140005d90_0;
struct s_14001c6c0_1;

int32_t sub_14001c6c0(struct s_140005d90_0 *a1, struct s_14001c6c0_1 *a2, uint32_t a3, int32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
