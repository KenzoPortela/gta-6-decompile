#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a27e50_35 s_140004430_0
#define s_140a27d60_32 s_140001550_32
#define s_140a27d60_33 s_140003a10_33
#define s_140a27d60_34 s_1400313f0_36
#define s_140a27d60_36 s_140003a10_33
#define s_140a27e50_32 s_140001550_32
#define s_140a27e50_33 s_140003a10_33
#define s_140a27e50_34 s_1400313f0_36
#define s_140a27e50_36 s_140003a10_33
#define s_140a27e50_37 s_140003a10_33

struct s_140a27d60_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a27d60_35) == 24, "");
struct s_140a27e50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[19];
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[76];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[84];
            uint64_t f0xc8_64;
            uint8_t _pad_0xd0[88];
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint8_t _pad_0x138[168];
            uint8_t f0x1e0_8;
            uint8_t f0x1e1_8;
            uint8_t _pad_0x1e2[14];
            union { uint32_t f0x1f0_32; float f0x1f0_f32; };
            union { uint32_t f0x1f4_32; float f0x1f4_f32; };
            uint8_t f0x1f8_8;
            uint8_t f0x1f9_8;
            uint8_t _pad_0x1fa[2];
            uint64_t f0x1fc_64;
            uint32_t f0x204_32;
            uint64_t f0x208_64;
            uint64_t f0x210_64;
            uint32_t f0x218_32;
            uint32_t f0x21c_32;
            uint32_t f0x220_32;
            uint8_t _pad_0x224[4];
            uint64_t f0x228_64;
            uint8_t _pad_0x230[32576];
            uint64_t f0x8170_64;
            uint8_t f0x8178_8;
            uint8_t _pad_0x8179[3];
            uint8_t f0x817c_8;
            uint8_t f0x817d_8;
            uint8_t _pad_0x817e[6];
            uint32_t f0x8184_32;
            uint8_t _pad_0x8188[16];
            uint8_t f0x8198_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[24];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a27e50_0) == 33177, "");

struct s_140a27e50_0;

void sub_140a27d60(void);
void sub_140a27e50(struct s_140a27e50_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
