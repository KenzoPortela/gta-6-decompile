#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450b59f0_34 s_14000e570_38
#define s_1450b6bd0_32 s_1400c02e0_32
#define s_1450b6bf0_32 s_140006c10_32
#define s_1450b6e40_1 s_14388d410_33

struct s_1450b59f0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b59f0_32) == 2208, "");
struct s_1450b59f0_33 {
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[36];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[19];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[28];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[16];
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[416];
    uint32_t f0x29c_32;
    uint8_t _pad_0x2a0[208];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[12];
    union { uint32_t f0x388_32; float f0x388_f32; };
    union { uint32_t f0x38c_32; float f0x38c_f32; };
    uint8_t _pad_0x390[16];
    union { uint32_t f0x3a0_32; float f0x3a0_f32; };
    union { uint32_t f0x3a4_32; float f0x3a4_f32; };
    uint8_t _pad_0x3a8[8];
    uint32_t f0x3b0_32;
    uint32_t f0x3b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b59f0_33) == 952, "");
struct s_1450b6c40_0 {
    uint8_t _pad_0x0[201];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[2];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b6c40_0) == 228, "");
#define s_1450b59f0_1 class_1462e6510
#define s_1450b59f0_35 class_14646f650
#define s_1450b6bd0_0 class_1465006b0
#define s_1450b6d70_0 class_1465009c0

struct class_1462e6510;
struct class_1465009c0;
#define s_1450b59f0_1 class_1462e6510
struct class_1462e6510;
#define s_1450b6bd0_0 class_1465006b0
struct class_1465006b0;
struct s_1450b6c40_0;
struct s_14388d410_33;

extern uint32_t g_146ba7c2c;
extern uint32_t g_148f02a68;
extern uint32_t g_148fc01b8;
extern uint32_t g_148fc01bc;

void sub_1450b6bc0(void *a1);
int8_t sub_1450b6bd0(struct s_1450b6bd0_0 *a1);
void *class_1462e6510__vf39(struct class_1462e6510 *self, void *a2);
float sub_1450b6c40(struct s_1450b6c40_0 *a1);
float sub_1450b6ca0(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6);
void sub_1450b6d20(struct class_1465009c0 *a1, struct s_1450b6e40_1 *a2);
void sub_1450b6d70(struct class_1465009c0 *a1);
void sub_1450b6e40(struct class_1465009c0 *a1, struct s_1450b6e40_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
