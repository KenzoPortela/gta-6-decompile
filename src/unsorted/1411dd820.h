#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411dd820_0 s_1403fb050_0

struct s_1411dd820_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[1556];
            uint32_t f0x620_32;
            uint8_t _pad_0x624[12];
            uint8_t f0x630_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dd820_1) == 1585, "");

struct s_1403fb050_0;
struct s_1411dd820_1;

int8_t sub_1411dd820(struct s_1411dd820_0 *a1, struct s_1411dd820_1 *a2);

#ifdef __cplusplus
}
#endif
