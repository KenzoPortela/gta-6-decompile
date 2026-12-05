#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14111d3e0_39 s_1400016d0_33
#define s_14111dbe0_0 s_1400016d0_33
#define s_14111dcc0_2 s_1400016d0_33
#define s_14111dcc0_3 s_1400016d0_33
#define s_14111e260_0 s_1400016d0_33
#define s_14111e260_37 s_1400016d0_33
#define s_14111e6e0_0 s_1400016d0_33
#define s_14111e6e0_2 s_1400016d0_33
#define s_14111e6e0_3 s_14033f050_33
#define s_14111f240_1 s_14033f050_33
#define s_14111d360_0 s_140007210_32
#define s_14111d360_32 s_14061c3e0_34
#define s_14111d3e0_32 s_140253370_40
#define s_14111d3e0_33 s_1404e1020_36
#define s_14111d3e0_35 s_140001440_34
#define s_14111d3e0_36 s_140002320_36
#define s_14111d3e0_37 s_140001440_34
#define s_14111ddb0_32 s_140001440_32
#define s_14111ddb0_33 s_140001440_32
#define s_14111ddb0_34 s_14004a9e0_33
#define s_14111dea0_32 s_1400095a0_32
#define s_14111dea0_35 s_140066dc0_40
#define s_14111e260_1 s_140051d40_34
#define s_14111e260_32 s_140001550_33
#define s_14111e260_33 s_14025d7f0_35
#define s_14111e260_34 s_1402cd640_40
#define s_14111e260_35 s_140001550_33
#define s_14111e260_36 s_140007210_32
#define s_14111e260_38 s_140001440_32
#define s_14111e260_39 s_140001550_33
#define s_14111e260_40 s_140001830_35
#define s_14111e6e0_32 s_140001550_32
#define s_14111e6e0_33 s_140003a10_33
#define s_14111e6e0_34 s_140038eb0_34
#define s_14111e6e0_35 s_1404c8390_36
#define s_14111e6e0_36 s_140001830_35
#define s_14111f320_32 s_14003aff0_32
#define s_14111f3b0_33 s_1403930b0_43
#define s_14111f4d0_0 s_140135120_38
#define s_14111f4d0_32 s_1403e1990_32
#define s_14111f520_32 s_1401bd830_32
#define s_14033f050_33 s_14003be70_32

#define FD_SLOTS_class_1463ec560 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463ec560_vtbl { FD_SLOTS_class_1463ec560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ec560_vtbl) == 96, "");
#define FD_FIELDS_class_1463ec560 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    union { uint32_t f0x14_32; float f0x14_f32; };
struct class_1463ec560 { union { struct class_1463ec560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ec560 
#ifdef __cplusplus
struct class_1463ec560 * ctor(uint32_t a2, float a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ec560) == 24, "");
struct s_14111d3e0_0 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[670];
    uint8_t f0x2b0_8;
    uint8_t _pad_0x2b1[739];
    uint32_t f0x594_32;
    uint64_t f0x598_64;
    uint8_t _pad_0x5a0[768];
    uint64_t f0x8a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111d3e0_0) == 2216, "");
struct s_14111d3e0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111d3e0_1) == 40, "");
struct s_14111d3e0_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[5480];
    uint32_t f0x15a8_32;
    uint8_t _pad_0x15ac[60];
    uint8_t f0x15e8_8;
    uint8_t _pad_0x15e9[1];
    uint8_t f0x15ea_8;
    uint8_t _pad_0x15eb[5];
    uint8_t f0x15f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111d3e0_34) == 5617, "");
struct s_14111d3e0_38 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[5544];
    uint8_t f0x15e8_8;
    uint8_t _pad_0x15e9[7];
    uint8_t f0x15f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111d3e0_38) == 5617, "");
struct s_14111ddb0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ddb0_1) == 160, "");
struct s_14111dea0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[20];
            uint16_t f0x30_16;
            uint8_t _pad_0x32[2];
            uint16_t f0x34_16;
            uint8_t _pad_0x36[4850];
            uint32_t f0x1328_32;
            uint8_t _pad_0x132c[20];
            uint32_t f0x1340_32;
            uint8_t _pad_0x1344[4];
            union { uint32_t f0x1348_32; float f0x1348_f32; };
            uint8_t _pad_0x134c[9];
            uint8_t f0x1355_8;
            uint8_t _pad_0x1356[586];
            uint32_t f0x15a0_32;
            uint8_t _pad_0x15a4[12];
            uint32_t f0x15b0_32;
            uint8_t _pad_0x15b4[12];
            uint32_t f0x15c0_32;
            uint32_t f0x15c4_32;
            uint8_t _pad_0x15c8[32];
            uint8_t f0x15e8_8;
            uint8_t f0x15e9_8;
            uint8_t f0x15ea_8;
            uint8_t _pad_0x15eb[5];
            uint8_t f0x15f0_8;
            uint8_t _pad_0x15f1[523];
            uint32_t f0x17fc_32;
            union { uint32_t f0x1800_32; float f0x1800_f32; };
            uint8_t _pad_0x1804[8];
            uint32_t f0x180c_32;
            uint32_t f0x1810_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111dea0_0) == 6164, "");
struct s_14111dea0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111dea0_33) == 16, "");
struct s_14111dea0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111dea0_34) == 40, "");
struct s_14111f350_32 {
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111f350_32) == 101, "");
struct s_14111f3b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111f3b0_32) == 24, "");
struct s_14111f430_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[20];
            uint64_t f0x50_64;
            uint8_t f0x58_8;
            uint8_t f0x59_8;
            uint8_t f0x5a_8;
            uint8_t _pad_0x5b[21];
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[90];
            uint16_t f0x5a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111f430_0) == 120, "");
#define s_14111f710_32 class_146628a10

struct s_140007210_32;
struct s_14111d3e0_0;
struct s_14111d3e0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14111ddb0_1;
struct s_14111dea0_0;
struct s_1400016d0_33;
struct s_140051d40_34;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14003be70_32;
struct s_14003be70_32;
struct s_14111f430_0;
struct s_140135120_38;

extern uint8_t g_146b0d1f0[];

void sub_14111d360(struct s_14111d360_0 *a1);
void sub_14111d3e0(struct s_14111d3e0_0 *a1, struct s_14111d3e0_1 *a2);
void *sub_14111dbe0(struct s_14111dbe0_0 *a1);
void *sub_14111dc50(uint32_t a1);
int32_t sub_14111dcc0(uint32_t a1, uint32_t a2, struct s_14111dcc0_2 *a3, struct s_14111dcc0_3 *a4);
void sub_14111dd40(void *a1, uint64_t a2, uint32_t a3, float a4, uint8_t a5);
uint64_t class_1463f1b30__vf6(void);
void sub_14111ddb0(uint64_t a1, struct s_14111ddb0_1 *a2, struct s_14111ddb0_1 *a3, uint32_t a4, uint32_t a5, uint8_t a6);
uint64_t sub_14111dea0(struct s_14111dea0_0 *a1, void *a2);
void sub_14111e260(struct s_14111e260_0 *a1, struct s_14111e260_1 *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9);
void sub_14111e6e0(struct s_14111e6e0_0 *a1, uint64_t a2, struct s_14111e6e0_2 *a3, struct s_14111e6e0_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint8_t a8);
struct s_14111f430_0 *sub_14111f240(struct s_14111f430_0 *a1, struct s_14111f240_1 *a2, uint128_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8);
void sub_14111f320(uint32_t a1, uint32_t a2, void *a3);
void sub_14111f350(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5);
int8_t sub_14111f3b0(uint32_t a1, uint32_t a2);
int32_t sub_14111f400(uint32_t a1, uint32_t a2);
struct s_14111f430_0 *sub_14111f430(struct s_14111f430_0 *a1, uint32_t a2, uint32_t a3, float a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint32_t a9);
void sub_14111f4d0(struct s_14111f4d0_0 *a1, uint16_t a2);
uint64_t sub_14111f520(uint64_t a1);
void sub_14111f710(void *a1, void *a2);
uint64_t sub_14111f7e0(void *a1, void *a2, uint32_t a3, float a4);

#ifdef __cplusplus
}
#endif
