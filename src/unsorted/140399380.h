#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140399380_0 s_1400e7bc0_33
#define s_140399380_32 s_140001550_32
#define s_140399380_34 s_140001550_33
#define s_140399380_36 s_140001550_33

struct s_140399380_33 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[4208];
    uint64_t f0x1188_64;
    uint8_t _pad_0x1190[24];
    uint16_t f0x11a8_16;
    uint8_t _pad_0x11aa[230];
    union { uint32_t f0x1290_32; float f0x1290_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399380_33) == 4756, "");
struct s_140399380_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[24];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[44];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[34];
            uint16_t f0x9a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399380_35) == 156, "");

struct s_1400e7bc0_33;

void sub_140399380(struct s_140399380_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
