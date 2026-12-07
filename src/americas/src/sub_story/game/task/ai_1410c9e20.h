#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410c9fa0_0 s_1410c9e70_0
#define s_1410ca5d0_0 s_1410c9e70_0
#define s_1410ca610_0 s_1410c9e70_0
#define s_1410c9fd0_32 s_1402c4b00_0
#define s_1410c9fd0_33 s_140fe83b0_32
#define s_1410c9fd0_35 s_140057c80_38
#define s_1410c9fd0_36 s_1400065c0_32
#define s_1410ca2c0_32 s_140dc2e80_32
#define s_1410ca660_0 s_140198c50_33

struct s_1410c9e70_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[100];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[28];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[4];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c9e70_0) == 180, "");
struct s_1410c9fd0_0 {
    uint8_t _pad_0x0[156];
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c9fd0_0) == 168, "");
struct s_1410c9fd0_34 {
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c9fd0_34) == 192, "");
struct s_1410c9fd0_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[136];
    uint32_t f0x8c_32;
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c9fd0_37) == 172, "");
struct s_1410ca2c0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[156];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[13];
    uint8_t f0xcd_8;
    uint8_t f0xce_8;
    uint8_t _pad_0xcf[45];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[12384];
    uint32_t f0x3160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ca2c0_33) == 12644, "");
struct s_1410ca610_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[547];
    uint32_t f0x230_32;
    uint8_t _pad_0x234[140];
    uint16_t f0x2c0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ca610_1) == 706, "");
struct s_1410ca6d0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ca6d0_0) == 92, "");
#define s_1410ca660_32 class_146628a10

struct s_1410c9e70_0;
struct s_1410c9e70_0;
struct s_1410c9fd0_0;
struct s_1410c9e70_0;
struct s_1410c9e70_0;
struct s_1410ca610_1;
struct s_140198c50_33;
struct s_1410ca6d0_0;

extern uint64_t g_1491ad8d8;

void sub_1410c9e20(void);
void sub_1410c9e70(struct s_1410c9e70_0 *a1);
int32_t sub_1410c9f90(uint32_t a1, void *a2, void *a3);
void sub_1410c9fa0(struct s_1410c9fa0_0 *a1);
void sub_1410c9fd0(struct s_1410c9fd0_0 *a1);
int32_t sub_1410ca2c0(uint32_t a1, void *a2, void *a3);
void *sub_1410ca5d0(struct s_1410ca5d0_0 *a1, uint32_t a2);
void sub_1410ca610(struct s_1410ca610_0 *a1, struct s_1410ca610_1 *a2);
void sub_1410ca660(struct s_1410ca660_0 *a1);
int32_t sub_1410ca6d0(struct s_1410ca6d0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
