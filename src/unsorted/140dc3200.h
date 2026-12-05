#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dc3200_0 s_140dc2d50_0
#define s_140dc32d0_0 s_140dc2d50_0
#define s_140dc3200_2 s_1400548c0_2

struct s_140dc3300_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint64_t f0x2c_64;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint8_t f0x44_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[57];
            uint8_t f0x39_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc3300_0) == 69, "");

struct s_140dc2d50_0;
struct s_1400548c0_2;
struct s_140dc2d50_0;
struct s_140dc3300_0;

void sub_140dc3200(struct s_140dc3200_0 *a1, struct s_140dc3300_0 *a2, struct s_140dc3200_2 *a3);
int32_t sub_140dc32c0(struct s_140dc3300_0 *a1);
void sub_140dc32d0(struct s_140dc32d0_0 *a1);
int32_t sub_140dc3300(struct s_140dc3300_0 *a1);

#ifdef __cplusplus
}
#endif
