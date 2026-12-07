#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cbfc20_0 s_140bf5280_0
#define s_141cbfa10_0 s_1410dc7e0_33
#define s_141cbff60_0 s_1415400a0_1
#define s_141cbfab0_0 s_140145b90_0
#define s_141cbfca0_0 s_140001830_35
#define s_1415400a0_1 s_140003fc0_0

#define FD_SLOTS_class_1461a9070 \
    fn_t vf0;
struct class_1461a9070_vtbl { FD_SLOTS_class_1461a9070 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9070_vtbl) == 8, "");
#define FD_SLOTS_class_14630d9d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14630d9d0_vtbl { FD_SLOTS_class_14630d9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630d9d0_vtbl) == 24, "");
#define FD_SLOTS_class_146625660 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146625660_vtbl { FD_SLOTS_class_146625660 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625660_vtbl) == 24, "");
#define FD_FIELDS_class_1461a9070 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[8]; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64; \
            uint8_t _pad_0x30[24]; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[96]; \
            uint64_t f0xb8_64;  \
            uint64_t f0xc0_64;  \
            uint8_t _pad_0xc8[96]; \
            uint64_t f0x128_64;  \
            uint64_t f0x130_64;  \
            uint8_t _pad_0x138[96]; \
            uint64_t f0x198_64;  \
            uint64_t f0x1a0_64;  \
            uint8_t _pad_0x1a8[96]; \
            uint64_t f0x208_64;  \
            uint64_t f0x210_64;  \
            uint8_t _pad_0x218[96]; \
            uint64_t f0x278_64;  \
            uint64_t f0x280_64;  \
            uint8_t _pad_0x288[96]; \
            uint64_t f0x2e8_64;  \
            uint64_t f0x2f0_64;  \
            uint8_t _pad_0x2f8[96]; \
            uint64_t f0x358_64;  \
            uint64_t f0x360_64;  \
            uint8_t _pad_0x368[96]; \
            uint64_t f0x3c8_64;  \
            uint64_t f0x3d0_64;  \
            uint8_t _pad_0x3d8[96]; \
            uint64_t f0x438_64;  \
            uint64_t f0x440_64;  \
            uint8_t _pad_0x448[96]; \
            uint64_t f0x4a8_64;  \
            uint64_t f0x4b0_64;  \
            uint8_t _pad_0x4b8[96]; \
            uint64_t f0x518_64;  \
            uint64_t f0x520_64;  \
            uint8_t _pad_0x528[96]; \
            uint64_t f0x588_64;  \
            uint64_t f0x590_64;  \
            uint8_t _pad_0x598[96]; \
            uint64_t f0x5f8_64;  \
            uint64_t f0x600_64;  \
            uint8_t _pad_0x608[96]; \
            uint64_t f0x668_64;  \
            uint64_t f0x670_64;  \
            uint8_t _pad_0x678[96]; \
            uint64_t f0x6d8_64;  \
            uint64_t f0x6e0_64;  \
            uint8_t _pad_0x6e8[96]; \
            uint64_t f0x748_64;  \
            uint64_t f0x750_64;  \
            uint64_t f0x758_64;  \
            uint64_t f0x760_64;  \
            uint64_t f0x768_64; \
            uint8_t f0x770_8; \
            uint8_t _pad_0x771[7]; \
            uint32_t f0x778_32; \
            uint8_t _pad_0x77c[4]; \
            uint64_t f0x780_64;  \
            uint32_t f0x788_32; \
            uint32_t f0x78c_32; \
            uint16_t f0x790_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[1929]; \
            uint8_t f0x791_8; \
        }; \
    };
struct class_1461a9070 { union { struct class_1461a9070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a9070 
#ifdef __cplusplus
struct class_1461a9070 * ctor(); struct class_1461a9070 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9070) == 1938, "");
#define FD_FIELDS_class_14630d9d0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64;  \
            uint64_t f0x60_64;  \
            uint64_t f0x68_64; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64;  \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[4]; \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64;  \
            uint64_t f0xa8_64; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[4]; \
            uint64_t f0xb8_64;  \
            uint64_t f0xc0_64;  \
            uint64_t f0xc8_64; \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[4]; \
            uint64_t f0xd8_64;  \
            uint64_t f0xe0_64;  \
            uint64_t f0xe8_64; \
            uint32_t f0xf0_32; \
            uint8_t _pad_0xf4[4]; \
            uint64_t f0xf8_64;  \
            uint64_t f0x100_64;  \
            uint64_t f0x108_64; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[4]; \
            uint64_t f0x118_64;  \
            uint64_t f0x120_64;  \
            uint64_t f0x128_64; \
            uint32_t f0x130_32; \
            uint8_t _pad_0x134[4]; \
            uint64_t f0x138_64;  \
            uint64_t f0x140_64;  \
            uint64_t f0x148_64; \
            uint32_t f0x150_32; \
            uint8_t _pad_0x154[4]; \
            uint64_t f0x158_64;  \
            uint64_t f0x160_64;  \
            uint64_t f0x168_64; \
            uint32_t f0x170_32; \
            uint8_t _pad_0x174[4]; \
            uint64_t f0x178_64;  \
            uint64_t f0x180_64;  \
            uint64_t f0x188_64; \
            uint32_t f0x190_32; \
            uint8_t _pad_0x194[4]; \
            uint64_t f0x198_64; \
            uint64_t f0x1a0_64; \
            uint32_t f0x1a8_32; \
            uint32_t f0x1ac_32; \
            union { uint64_t f0x1b0_64; struct class_14630d9d0 *f0x1b0_p; }; \
            uint64_t f0x1b8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10]; \
            uint16_t f0x12_16; \
        }; \
    };
struct class_14630d9d0 { union { struct class_14630d9d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630d9d0 
#ifdef __cplusplus
int8_t vf1(uint64_t a2, uint32_t a3, struct s_140007b80_0 *a4); struct class_14630d9d0 * ctor(void *a2, uint64_t a3); struct class_14630d9d0 * deleting_dtor(uint32_t a2); struct class_14630d9d0 * sub_142a53c40(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630d9d0) == 448, "");
#define FD_FIELDS_class_146625660 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146625660 { union { struct class_146625660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625660 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625660) == 24, "");
struct s_141cbfb40_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[224];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[46];
    uint32_t f0x167_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cbfb40_0) == 363, "");
struct s_141cbfc20_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cbfc20_32) == 24, "");
struct s_141cc0540_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[80];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[80];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[80];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint8_t _pad_0x170[80];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[80];
    uint64_t f0x220_64;
    uint64_t f0x228_64;
    uint8_t _pad_0x230[80];
    uint64_t f0x280_64;
    uint64_t f0x288_64;
    uint8_t _pad_0x290[80];
    uint64_t f0x2e0_64;
    uint64_t f0x2e8_64;
    uint8_t _pad_0x2f0[80];
    uint64_t f0x340_64;
    uint64_t f0x348_64;
    uint8_t _pad_0x350[80];
    uint64_t f0x3a0_64;
    uint64_t f0x3a8_64;
    uint8_t _pad_0x3b0[80];
    uint64_t f0x400_64;
    uint64_t f0x408_64;
    uint8_t _pad_0x410[80];
    uint64_t f0x460_64;
    uint64_t f0x468_64;
    uint8_t _pad_0x470[80];
    uint64_t f0x4c0_64;
    uint64_t f0x4c8_64;
    uint8_t _pad_0x4d0[80];
    uint64_t f0x520_64;
    uint64_t f0x528_64;
    uint8_t _pad_0x530[80];
    uint64_t f0x580_64;
    uint64_t f0x588_64;
    uint8_t _pad_0x590[80];
    uint64_t f0x5e0_64;
    uint64_t f0x5e8_64;
    uint8_t _pad_0x5f0[80];
    uint64_t f0x640_64;
    uint64_t f0x648_64;
    uint64_t f0x650_64;
    uint64_t f0x658_64;
    uint64_t f0x660_64;
    uint8_t f0x668_8;
    uint8_t _pad_0x669[71];
    uint64_t f0x6b0_64;
    uint8_t _pad_0x6b8[8];
    uint64_t f0x6c0_64;
    uint64_t f0x6c8_64;
    uint32_t f0x6d0_32;
    uint8_t _pad_0x6d4[4];
    uint8_t f0x6d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc0540_0) == 1753, "");

struct class_1461a9070;
struct class_1461aad00;
struct class_1461ab350;
struct class_14630d9d0;
struct class_14630f5d0;
struct class_146310bd0;
struct s_1410dc7e0_33;
struct s_140145b90_0;
struct s_141cbfb40_0;
struct s_140bf5280_0;
struct s_140001830_35;
struct s_140003fc0_0;
struct s_141cc0540_0;

extern const uint8_t g_1461a9070[];
extern const uint8_t g_1461aad00[];
extern const uint8_t g_1461aad80[];
extern const uint8_t g_1461ab350[];
extern const uint8_t g_1461ab360[];
extern const uint8_t g_1461ab3e0[];
extern const uint8_t g_14630d9d0[];
extern const uint8_t g_14630f5d0[];
extern const uint8_t g_146310bd0[];
extern const uint8_t g_146310f28[];
extern const uint8_t g_146310f38[];
extern const uint8_t g_146310f48[];
extern const uint8_t g_146310f58[];
extern const uint8_t g_146310f68[];
extern const uint8_t g_146315760[];
extern const uint8_t g_146315780[];
extern const uint8_t g_146625660[];
extern uint8_t g_1474ddb88;
extern uint64_t g_1474ddb90;
extern uint8_t g_1474ddb98[];
extern uint16_t g_1474ddb9a;

void sub_141cbfa10(struct s_141cbfa10_0 *a1);
void sub_141cbfab0(struct s_141cbfab0_0 *a1, uint32_t a2, uint32_t a3);
struct s_141cbfb40_0 *sub_141cbfb40(struct s_141cbfb40_0 *a1);
uint64_t sub_141cbfc20(struct s_141cbfc20_0 *a1);
struct s_141cbfca0_0 *sub_141cbfca0(struct s_141cbfca0_0 *a1);
void sub_141cbff60(struct s_141cbff60_0 *a1, uint32_t a2);
struct s_141cc0540_0 *sub_141cc0540(struct s_141cc0540_0 *a1);
void sub_141cc0750(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
