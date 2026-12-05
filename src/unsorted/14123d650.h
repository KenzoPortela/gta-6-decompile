#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14123d650_32 s_140001550_32
#define s_14123d650_33 s_140001550_33
#define s_14123d650_34 s_14012ac20_32
#define s_14123d650_36 s_1401279b0_32

struct s_14123d650_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[408];
            uint64_t f0x198_64;
            uint8_t _pad_0x1a0[4];
            uint32_t f0x1a4_32;
            uint8_t _pad_0x1a8[336];
            uint32_t f0x2f8_32;
            uint32_t f0x2fc_32;
            uint32_t f0x300_32;
            uint32_t f0x304_32;
            uint32_t f0x308_32;
            uint32_t f0x30c_32;
            uint32_t f0x310_32;
            uint32_t f0x314_32;
            uint8_t _pad_0x318[108];
            union { uint32_t f0x384_32; float f0x384_f32; };
            union { uint32_t f0x388_32; float f0x388_f32; };
            union { uint32_t f0x38c_32; float f0x38c_f32; };
            union { uint32_t f0x390_32; float f0x390_f32; };
            union { uint32_t f0x394_32; float f0x394_f32; };
            union { uint32_t f0x398_32; float f0x398_f32; };
            union { uint32_t f0x39c_32; float f0x39c_f32; };
            union { uint32_t f0x3a0_32; float f0x3a0_f32; };
            uint8_t _pad_0x3a4[4];
            uint32_t f0x3a8_32;
            union { uint32_t f0x3ac_32; float f0x3ac_f32; };
            union { uint32_t f0x3b0_32; float f0x3b0_f32; };
            uint8_t _pad_0x3b4[80];
            uint32_t f0x404_32;
            uint64_t f0x408_64;
            uint8_t _pad_0x410[268];
            uint8_t f0x51c_8;
            uint8_t _pad_0x51d[452];
            uint8_t f0x6e1_8;
            uint8_t _pad_0x6e2[2];
            uint8_t f0x6e4_8;
            uint8_t f0x6e5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[936];
            uint64_t f0x3a8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[940];
            uint64_t f0x3ac_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123d650_0) == 1766, "");
#define s_14123d650_35 class_1461d7230

struct class_1465facf0;

extern const uint8_t g_1465fae50[];
extern const uint8_t g_1465fae70[];
extern const uint8_t g_1465fae90[];
extern const uint8_t g_1465faeb0[];
extern uint8_t g_149ce22c8[];
extern uint8_t g_149ce2350[];
extern uint64_t g_149ce2360;
extern uint32_t g_149ce2368;
extern uint32_t g_149ce236c;
extern uint32_t g_14aaf304c;

void sub_14123d650(struct class_1465facf0 *a1);
int32_t sub_14123de70(uint8_t a1);

#ifdef __cplusplus
}
#endif
