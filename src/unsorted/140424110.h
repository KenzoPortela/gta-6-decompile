#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140424110_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[3712];
            uint32_t f0xe80_32;
            uint8_t _pad_0xe84[956];
            union { uint32_t f0x1240_32; float f0x1240_f32; };
            uint32_t f0x1244_32;
            uint8_t _pad_0x1248[160];
            uint16_t f0x12e8_16;
            uint8_t _pad_0x12ea[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4840];
            uint32_t f0x12e8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4841];
            uint8_t f0x12e9_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140424110_32) == 4844, "");
#define s_140424110_0 class_1465ad3a0

#define s_140424110_0 class_1465ad3a0
struct class_1465ad3a0;

int32_t sub_140424110(struct s_140424110_0 *a1);

#ifdef __cplusplus
}
#endif
