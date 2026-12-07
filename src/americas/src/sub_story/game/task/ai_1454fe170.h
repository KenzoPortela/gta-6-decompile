#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454fe170_0 s_1407804f0_0
#define s_1454fe170_32 s_140123730_33

struct s_1454fe170_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint16_t f0x32_16;
            uint16_t f0x34_16;
            uint16_t f0x36_16;
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad1_0x34[2];
            uint32_t f0x36_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454fe170_2) == 60, "");

struct s_1407804f0_0;
struct s_1454fe170_2;

void sub_1454fe170(struct s_1454fe170_0 *a1, int32_t a2, struct s_1454fe170_2 *a3);

#ifdef __cplusplus
}
#endif
