#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140524a00_33 s_140078560_1
#define s_140524a00_34 s_140078560_33
#define s_140524a00_0 s_140078fe0_0

struct s_140524a00_32 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140524a00_32) == 8, "");
#define s_140524a00_35 class_1465f4fc0

struct s_140078fe0_0;

extern const v256_t g_145fc7000;
extern const v256_t g_14617cc60;

int32_t sub_140524a00(struct s_140524a00_0 *a1, uint64_t a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
