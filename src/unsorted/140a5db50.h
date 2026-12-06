#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a5dde0_1 s_140a5db50_1
#define s_140a5dde0_2 s_140a5db50_2
#define s_140a5db50_32 s_140001550_32
#define s_140a5db50_33 s_140003a10_33
#define s_140a5db50_34 s_140003a10_33
#define s_140a5db50_35 s_140003a10_33
#define s_140a5db50_36 s_140003a10_33
#define s_140a5dde0_32 s_140150ff0_33
#define s_140a5dde0_34 s_1407625d0_1
#define s_140a5dde0_35 s_1400b0050_34
#define s_140a5dde0_37 s_1407625d0_1
#define s_140a5dde0_38 s_1400b0050_34
#define s_140a5dde0_39 s_1400b0050_34
#define s_140a5dde0_40 s_1400b0050_34
#define s_140a5dde0_41 s_1400b0050_34
#define s_140a5dde0_42 s_1400b0050_34
#define s_140a5dde0_43 s_1400df830_33

struct s_140a5db50_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint16_t f0x50_16;
    uint16_t f0x52_16;
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[6];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[2];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[1];
    uint8_t f0x80_8;
    uint8_t f0x81_8;
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5db50_1) == 132, "");
struct s_140a5db50_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[72];
            uint8_t f0x50_8;
            uint8_t _pad_0x51[1];
            uint8_t f0x52_8;
            uint8_t _pad_0x53[13];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[49];
            uint8_t f0x99_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[80];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5db50_2) == 154, "");
struct s_140a5dde0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5dde0_33) == 40, "");
struct s_140a5dde0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5dde0_36) == 64, "");

struct class_1462e6510;
struct class_1462e68f0;
struct s_140a5db50_1;
struct s_140a5db50_2;
struct s_140a5db50_1;
struct s_140a5db50_2;

extern v128_t g_1477be850;
extern v128_t g_147c1cb90;
extern uint64_t g_147c1cba0;
extern v128_t g_147c1cbb0;
extern uint64_t g_147c1cbc0;
extern v128_t g_147c1cbd0;
extern uint64_t g_147c1cbe0;
extern v128_t g_148fdce90;
extern uint32_t g_148fe0ec4;
extern uint32_t g_148fe0f0c;
extern uint32_t g_1492d7a14;
extern uint32_t g_14999b1cc;
extern uint32_t g_14999ebbc;
extern uint32_t g_1499f76e4;
extern uint32_t g_1499f771c;

int8_t class_14633e180__vf6_off1(struct class_1462e6510 *self, struct s_140a5db50_1 *a2, struct s_140a5db50_2 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
