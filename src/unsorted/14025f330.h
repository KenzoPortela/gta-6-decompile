#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14025f330_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[31];
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint8_t _pad_0x3c[32];
            uint8_t f0x5c_8;
            uint8_t f0x5d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint16_t f0x18_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025f330_0) == 94, "");

struct s_14025f330_0;

int32_t sub_14025f330(struct s_14025f330_0 *a1);

#ifdef __cplusplus
}
#endif
