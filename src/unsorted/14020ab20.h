#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14020ad30_0 s_14020ab20_0
#define s_14020afa0_0 s_14020ad30_32
#define s_14020b5e0_0 s_1400fb5b0_0
#define s_14020b6f0_32 s_14020b6f0_16
#define s_14020b720_0 s_140040120_33
#define s_14020b720_1 s_14001b020_1
#define s_14020b720_33 s_1400682f0_33
#define s_14020b9e0_32 s_140007210_32
#define s_14020bbd0_33 s_14001b020_1
#define s_14020bf50_32 s_14020b510_32
#define s_1450df4f0_0 s_14020ad30_1

struct s_14020ab20_0 {
    uint8_t _pad_0x0[4704];
    uint32_t f0x1260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020ab20_0) == 4708, "");
struct s_14020ad30_1 {
    uint8_t _pad_0x0[1792];
    uint32_t f0x700_32;
    uint16_t f0x704_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020ad30_1) == 1798, "");
struct s_14020ad30_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2];
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[24];
            uint32_t f0x30_32;
            uint8_t f0x34_8;
            uint8_t _pad_0x35[3];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint8_t f0x54_8;
            uint8_t f0x55_8;
            uint8_t f0x56_8;
            uint8_t f0x57_8;
            uint8_t _pad_0x58[40];
            uint8_t f0x80_8;
            uint8_t f0x81_8;
            uint8_t _pad_0x82[2];
            uint64_t f0x84_64;
            uint8_t _pad_0x8c[20];
            uint32_t f0xa0_32;
            uint8_t f0xa4_8;
            uint8_t f0xa5_8;
            uint8_t _pad_0xa6[106];
            uint32_t f0x110_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[273];
            uint8_t f0x111_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020ad30_32) == 276, "");
struct s_14020afa0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[44];
            uint8_t f0x50_8;
            uint8_t _pad_0x51[15];
            uint32_t f0x60_32;
            union { uint32_t f0x64_32; float f0x64_f32; };
            uint8_t _pad_0x68[24];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint8_t f0x88_8;
            uint8_t _pad_0x89[3];
            uint32_t f0x8c_32;
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint64_t f0xac_64;
            uint32_t f0xb4_32;
            uint8_t _pad_0xb8[24];
            uint32_t f0xd0_32;
            uint8_t f0xd4_8;
            uint8_t f0xd5_8;
            uint8_t f0xd6_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
            uint8_t _pad1_0x68[24];
            uint64_t f0x80_64;
            uint8_t _pad1_0x88[77];
            uint16_t f0xd5_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020afa0_1) == 215, "");
struct s_14020afa0_16 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[11];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[100];
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t f0x9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020afa0_16) == 157, "");
struct s_14020afa0_32 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[11];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint16_t f0x3c_16;
    uint8_t f0x3e_8;
    uint8_t _pad_0x3f[81];
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t f0x9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020afa0_32) == 157, "");
struct s_14020afa0_33 {
    uint8_t _pad_0x0[56];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint16_t f0x3c_16;
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020afa0_33) == 63, "");
struct s_14020b510_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020b510_32) == 16, "");
struct s_14020b540_0 {
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020b540_0) == 508, "");
struct s_14020b550_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020b550_32) == 16, "");
struct s_14020b580_0 {
    uint8_t _pad_0x0[508];
    uint32_t f0x1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020b580_0) == 512, "");
struct s_14020b590_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020b590_0) == 20, "");
struct s_14020b5e0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020b5e0_1) == 38, "");
struct s_14020b5e0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020b5e0_32) == 40, "");
struct s_14020b6f0_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020b6f0_16) == 16, "");
struct s_14020b720_32 {
    uint8_t _pad_0x0[728];
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020b720_32) == 732, "");
struct s_14020b840_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[651];
    uint8_t f0x29b_8;
    uint8_t _pad_0x29c[556];
    uint32_t f0x4c8_32;
    uint8_t _pad_0x4cc[64];
    uint8_t f0x50c_8;
    uint8_t _pad_0x50d[3];
    uint8_t f0x510_8;
    uint8_t _pad_0x511[225];
    uint8_t f0x5f2_8;
    uint8_t _pad_0x5f3[699];
    uint8_t f0x8ae_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020b840_32) == 2223, "");
struct s_14020b840_33 {
    uint8_t _pad_0x0[452];
    uint8_t f0x1c4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020b840_33) == 453, "");
struct s_14020b9d0_0 {
    uint8_t _pad_0x0[1301];
    uint8_t f0x515_8;
    uint8_t _pad_0x516[210];
    uint64_t f0x5e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020b9d0_0) == 1520, "");
struct s_14020bbd0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020bbd0_32) == 20, "");
struct s_14020bf50_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020bf50_33) == 49, "");

struct s_14020ab20_0;
struct s_14020ab20_0;
struct s_14020ad30_1;
struct s_14020ad30_32;
struct s_14020afa0_1;
struct s_14020b540_0;
struct s_14020b580_0;
struct s_14020b590_0;
struct s_1400fb5b0_0;
struct s_14020b5e0_1;
struct s_140040120_33;
struct s_14001b020_1;
struct s_14020b9d0_0;
struct s_14020ad30_1;

extern const uint8_t g_1465223b4[];
extern uint64_t g_147b944d0;
extern uint32_t g_147b98dec;
extern uint64_t g_147b98df0;
extern uint32_t g_147b98df8;
extern uint32_t g_147b98dfc;
extern uint64_t g_147b98e00;
extern uint8_t g_149165ab0[];
extern uint64_t g_149165ab8;
extern uint8_t g_149165ad0[];
extern uint64_t g_149aae570;

void sub_14020ab20(struct s_14020ab20_0 *a1, struct s_1450df4f0_0 *a2);
void sub_14020ad30(struct s_14020ad30_0 *a1, struct s_14020ad30_1 *a2, uint16_t a3);
struct s_1450df4f0_0 *sub_14020ae70(struct s_1450df4f0_0 *a1);
void sub_14020af10(struct s_1450df4f0_0 *a1);
void sub_14020afa0(struct s_14020afa0_0 *a1, struct s_14020afa0_1 *a2, struct s_14020b5e0_0 *a3);
int32_t sub_14020b510(uint32_t a1);
int32_t sub_14020b540(struct s_14020b540_0 *a1);
int32_t sub_14020b550(uint32_t a1);
int32_t sub_14020b580(struct s_14020b580_0 *a1);
uint64_t sub_14020b590(struct s_14020b590_0 *a1);
int32_t sub_14020b5e0(struct s_14020b5e0_0 *a1, struct s_14020b5e0_1 *a2, uint8_t a3);
void sub_14020b6f0(uint32_t a1);
void sub_14020b720(struct s_14020b720_0 *a1, struct s_14020b720_1 *a2, uint32_t a3, uint32_t a4);
int32_t sub_14020b840(uint32_t a1, uint8_t a2, uint8_t a3);
uint64_t sub_14020b990(uint32_t a1);
uint64_t sub_14020b9a0(uint32_t a1, uint64_t a2);
void sub_14020b9d0(struct s_14020b9d0_0 *a1, uint64_t a2);
uint64_t sub_14020b9e0(uint32_t a1, uint32_t a2);
int32_t sub_14020bbd0(uint64_t a1);
uint64_t sub_14020bf50(uint32_t a1);

#ifdef __cplusplus
}
#endif
