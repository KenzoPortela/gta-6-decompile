#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1401ff730.h"
#define s_140321e40_33 s_140321e40_32
#define s_140321e40_34 s_1400027a0_34
#define s_140321e40_35 s_140001440_32
#define s_140322000_0 s_140127870_32
#define s_140322140_32 s_1400bf940_32
#define s_140322140_33 s_140201750_32
#define s_140322140_34 s_1400bf940_32
#define s_140322240_0 s_1400ca9a0_35
#define s_140322260_0 s_140322240_0
#define s_1403222d0_32 s_140263e20_32
#define s_1403223c0_0 s_140003ab0_36
#define s_1403223c0_33 s_140003340_34
#define s_1403223c0_35 s_140003340_34
#define s_14010afa0_1 s_140032130_34

#define FD_SLOTS_class_14631ee50 FD_SLOTS_class_14631ed10 \
    fn_t vf36; \
    fn_t vf37;
struct class_14631ee50_vtbl { FD_SLOTS_class_14631ee50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631ee50_vtbl) == 304, "");
#define FD_FIELDS_class_14631ee50 FD_FIELDS_class_14631ed10 \
    uint8_t _pad_0xa8f[33]; \
    uint64_t f0xab0_64; \
    uint8_t _pad_0xab8[48]; \
    uint64_t f0xae8_64; \
    uint8_t _pad_0xaf0[16]; \
    uint32_t f0xb00_32; \
    uint8_t _pad_0xb04[116]; \
    uint64_t f0xb78_64;  \
    uint64_t f0xb80_64;  \
    union { uint32_t f0xb88_32; float f0xb88_f32; }; \
    uint32_t f0xb8c_32; \
    uint8_t f0xb90_8; \
    uint8_t _pad_0xb91[3]; \
    uint32_t f0xb94_32;
struct class_14631ee50 { union { struct class_14631ee50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631ee50 
#ifdef __cplusplus
__regs_t vf15(void *a2); int32_t vf10(); int32_t vf14(void *a2, void *a3, void *a4); int32_t vf2(); int32_t vf25(); int32_t vf37(); int8_t vf11(void *a2, void *a3); int8_t vf12(void *a2, void *a3); int8_t vf23(int32_t a2); int8_t vf32(struct s_140f27740_1 *a2); int8_t vf6(); struct class_14631ee50 * ctor(); struct class_14631ee50 * vf0(uint32_t a2); uint64_t vf24(); void * vf22(void *a2); void ctor_2(); void vf1(uint64_t a2, struct s_140c256e0_2 *a3); void vf13(uint32_t a2); void vf3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631ee50) == 2968, "");
struct s_140321c30_32 {
    uint8_t _pad_0x0[235];
    uint8_t f0xeb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140321c30_32) == 236, "");
struct s_140321e40_32 {
    uint8_t _pad_0x0[3068];
    uint16_t f0xbfc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140321e40_32) == 3070, "");
struct s_140321e40_36 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140321e40_36) == 4304, "");
struct s_140321e40_37 {
    uint8_t _pad_0x0[6008];
    uint64_t f0x1778_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140321e40_37) == 6016, "");
struct s_140322210_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[35];
    uint8_t f0x7f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140322210_0) == 128, "");
struct s_140322280_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t f0x42_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[8];
            uint64_t f0x38_64;
            uint16_t f0x40_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140322280_0) == 67, "");
struct s_1403222f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint16_t f0x40_16;
            uint16_t f0x42_16;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint16_t f0x50_16;
            uint16_t f0x52_16;
            uint8_t _pad_0x54[4];
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint16_t f0x90_16;
            uint16_t f0x92_16;
            uint8_t _pad_0x94[12];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[84];
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[132];
            uint64_t f0x180_64;
            uint8_t _pad_0x188[16];
            uint16_t f0x198_16;
            uint8_t _pad_0x19a[2];
            uint32_t f0x19c_32;
            uint32_t f0x1a0_32;
            uint32_t f0x1a4_32;
            uint64_t f0x1a8_64;
            uint64_t f0x1b0_64;
            uint64_t f0x1b8_64;
            uint64_t f0x1c0_64;
            uint64_t f0x1c8_64;
            uint64_t f0x1d0_64;
            uint64_t f0x1d8_64;
            uint32_t f0x1e0_32;
            uint8_t f0x1e4_8;
            uint8_t _pad_0x1e5[3];
            uint32_t f0x1e8_32;
            uint32_t f0x1ec_32;
            uint8_t f0x1f0_8;
            uint8_t _pad_0x1f1[1];
            uint16_t f0x1f2_16;
            uint32_t f0x1f4_32;
            uint32_t f0x1f8_32;
            uint32_t f0x1fc_32;
            uint32_t f0x200_32;
            uint32_t f0x204_32;
            uint32_t f0x208_32;
            uint32_t f0x20c_32;
            uint32_t f0x210_32;
            uint32_t f0x214_32;
            uint32_t f0x218_32;
            uint64_t f0x21c_64;
            uint32_t f0x224_32;
            uint32_t f0x228_32;
            uint32_t f0x22c_32;
            uint32_t f0x230_32;
            uint32_t f0x234_32;
            uint32_t f0x238_32;
            uint32_t f0x23c_32;
            uint32_t f0x240_32;
            uint32_t f0x244_32;
            uint32_t f0x248_32;
            uint32_t f0x24c_32;
            union { uint32_t f0x250_32; float f0x250_f32; };
            uint32_t f0x254_32;
            uint32_t f0x258_32;
            uint32_t f0x25c_32;
            uint32_t f0x260_32;
            uint32_t f0x264_32;
            uint32_t f0x268_32;
            uint32_t f0x26c_32;
            uint32_t f0x270_32;
            uint32_t f0x274_32;
            uint32_t f0x278_32;
            union { uint32_t f0x27c_32; float f0x27c_f32; };
            uint8_t _pad_0x280[4];
            uint32_t f0x284_32;
            uint8_t _pad_0x288[16];
            uint32_t f0x298_32;
            uint64_t f0x29c_64;
            uint32_t f0x2a4_32;
            uint32_t f0x2a8_32;
            uint8_t f0x2ac_8;
            uint8_t f0x2ad_8;
            uint8_t f0x2ae_8;
            uint8_t f0x2af_8;
            uint8_t f0x2b0_8;
            uint8_t f0x2b1_8;
            uint8_t _pad_0x2b2[6];
            uint64_t f0x2b8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint32_t f0x40_32;
            uint8_t _pad1_0x44[12];
            uint32_t f0x50_32;
            uint8_t _pad1_0x54[448];
            uint64_t f0x214_64;
            uint8_t _pad1_0x21c[96];
            uint64_t f0x27c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403222f0_0) == 704, "");
struct s_1403223c0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403223c0_32) == 32, "");
struct s_1403223c0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403223c0_34) == 32, "");
#define s_140321c30_0 class_14651e490
#define s_140321dc0_0 class_14651f720
#define s_140321e40_0 class_14651f720
#define s_1403223c0_36 class_146560330

struct class_14631ed10;
struct class_14631ee50;
struct s_140032130_34;
#define s_140321c30_0 class_14651e490
struct class_14651e490;
#define s_140321dc0_0 class_14651f720
struct class_14651f720;
#define s_140321e40_0 class_14651f720
struct class_14651f720;
struct s_140127870_32;
struct s_140322210_0;
struct s_1400ca9a0_35;
struct s_1400ca9a0_35;
struct s_140322280_0;
struct s_1403222f0_0;
struct s_140003ab0_36;

void sub_140321c30(struct s_140321c30_0 *a1, uint8_t a2, struct s_14010afa0_1 *a3);
void sub_140321dc0(struct s_140321dc0_0 *a1);
void sub_140321e40(struct s_140321e40_0 *a1, uint64_t a2, uint64_t a3);
int32_t sub_140322000(struct s_140322000_0 *a1, void *a2, void *a3);
uint32_t sub_1403220f0(uint32_t a1, uint32_t a2);
int32_t sub_140322100(int16_t a1, int32_t a2);
int32_t sub_140322210(struct s_140322210_0 *a1);
void sub_140322240(struct s_140322240_0 *a1, uint32_t a2);
void sub_140322260(struct s_140322260_0 *a1, uint32_t a2);
void sub_140322280(struct s_140322280_0 *a1, struct s_1403222f0_0 *a2);
void sub_1403222b0(void *a1, struct s_1403222f0_0 *a2);
int8_t sub_1403222d0(uint64_t a1);
void sub_1403222f0(struct s_1403222f0_0 *a1, void *a2);
void sub_1403223c0(struct s_1403223c0_0 *a1);

#ifdef __cplusplus
}
#endif
