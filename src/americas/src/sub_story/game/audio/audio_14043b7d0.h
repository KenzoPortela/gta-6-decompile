#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"
#define s_14043f140_32 s_140221bf0_33
#define s_14043b7d0_34 s_14043b7d0_33
#define s_14043bb40_32 s_14003eee0_32
#define s_14043bb70_32 s_140001550_32
#define s_14043bc50_32 s_140266630_33
#define s_14043d4c0_0 s_14043bda0_0
#define s_14043e750_0 s_14043bda0_0
#define s_14043e990_0 s_14043bda0_0
#define s_14043eac0_0 s_14043bda0_0
#define s_14043d4c0_33 s_14043bda0_16
#define s_14043dba0_2 s_14043bda0_16
#define s_14043e750_32 s_14043bda0_16
#define s_14043be00_32 s_14043be00_16
#define s_14043c900_32 s_14035c1a0_32
#define s_14043c940_32 s_140001550_32
#define s_14043cd00_33 s_14043cd00_32
#define s_14043d4c0_32 s_140110880_33
#define s_14043eac0_1 s_14043d4c0_34
#define s_14043d4c0_35 s_140110880_33
#define s_14043dc60_32 s_140110880_33
#define s_14043dd30_33 s_14043dd30_32
#define s_14043ddf0_1 s_140004550_0
#define s_14043e720_0 s_140438bd0_0
#define s_14043e720_1 s_1400f1840_0
#define s_14043e750_33 s_14043d4c0_37
#define s_14043e750_34 s_14043d4c0_37
#define s_14043e750_35 s_14043d4c0_37
#define s_14043e750_36 s_14043d4c0_37
#define s_14043e750_37 s_14043d4c0_37
#define s_14043e750_38 s_14043d4c0_37
#define s_14043e990_16 s_140001550_33
#define s_14043e9c0_0 s_140438bd0_0
#define s_14043ea80_0 s_14043ea50_0
#define s_14043ee10_0 s_14043ea50_0
#define s_14043ee10_32 s_14043ee10_16
#define s_14043f180_0 s_14043ddf0_0
#define s_14043f180_1 s_140004550_0

#define FD_SLOTS_class_1461fed98 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1461fed98_vtbl { FD_SLOTS_class_1461fed98 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fed98_vtbl) == 16, "");
#define FD_SLOTS_class_1465f48b0 FD_SLOTS_class_1465f4800
struct class_1465f48b0_vtbl { FD_SLOTS_class_1465f48b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f48b0_vtbl) == 176, "");
#define FD_SLOTS_class_1465fb030 FD_SLOTS_class_1465fb480
struct class_1465fb030_vtbl { FD_SLOTS_class_1465fb030 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fb030_vtbl) == 352, "");
#define FD_SLOTS_class_1465fbc80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465fbc80_vtbl { FD_SLOTS_class_1465fbc80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fbc80_vtbl) == 32, "");
#define FD_FIELDS_class_1461fed98 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1461fed98 { union { struct class_1461fed98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fed98 
#ifdef __cplusplus
struct class_1461fed98 * ctor(struct s_140f160e0_0 *a2); struct class_1461fed98 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1404a5170_0 *a2, struct s_140951d10_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fed98) == 32, "");
#define FD_FIELDS_class_1465f48b0 FD_FIELDS_class_1465f4800 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3ce1e[2]; \
            uint64_t f0x3ce20_64;  \
            uint64_t f0x3ce28_64;  \
            uint64_t f0x3ce30_64;  \
            uint64_t f0x3ce38_64;  \
            uint64_t f0x3ce40_64;  \
            uint32_t f0x3ce48_32; \
            uint8_t _pad_0x3ce4c[4]; \
            uint64_t f0x3ce50_64; \
            uint64_t f0x3ce58_64;  \
            uint8_t _pad_0x3ce60[16]; \
            uint64_t f0x3ce70_64;  \
            uint64_t f0x3ce78_64; \
            uint64_t f0x3ce80_64; \
            uint32_t f0x3ce88_32; \
            uint8_t _pad_0x3ce8c[8]; \
            uint32_t f0x3ce94_32; \
            uint8_t f0x3ce98_8; \
            uint8_t f0x3ce99_8; \
            uint8_t _pad_0x3ce9a[6]; \
            uint64_t f0x3cea0_64;  \
            uint8_t f0x3cea8_8; \
            uint8_t f0x3cea9_8; \
            uint8_t f0x3ceaa_8; \
            uint8_t _pad_0x3ceab[5]; \
            uint64_t f0x3ceb0_64;  \
            uint8_t f0x3ceb8_8; \
            uint8_t f0x3ceb9_8; \
            uint8_t f0x3ceba_8; \
            uint8_t f0x3cebb_8; \
            uint8_t f0x3cebc_8; \
            uint8_t _pad_0x3cebd[3]; \
            uint64_t f0x3cec0_64;  \
            uint64_t f0x3cec8_64;  \
            uint8_t _pad_0x3ced0[72]; \
            uint64_t f0x3cf18_64; \
            uint8_t _pad_0x3cf20[1192]; \
            uint64_t f0x3d3c8_64; \
            uint8_t _pad_0x3d3d0[16]; \
            uint64_t f0x3d3e0_64; \
            uint8_t _pad_0x3d3e8[16]; \
            uint64_t f0x3d3f8_64; \
            uint8_t _pad_0x3d400[176]; \
            uint64_t f0x3d4b0_64; \
            uint8_t _pad_0x3d4b8[16]; \
            uint64_t f0x3d4c8_64; \
            uint8_t _pad_0x3d4d0[2080]; \
            uint8_t f0x3dcf0_8; \
            uint8_t _pad_0x3dcf1[71]; \
            uint64_t f0x3dd38_64; \
            uint64_t f0x3dd40_64;  \
            uint8_t _pad_0x3dd48[40]; \
            uint64_t f0x3dd70_64;  \
            uint8_t f0x3dd78_8; \
            uint8_t _pad_0x3dd79[3]; \
            uint32_t f0x3dd7c_32; \
            uint32_t f0x3dd80_32; \
            uint8_t f0x3dd84_8; \
            uint8_t f0x3dd85_8; \
            uint8_t _pad_0x3dd86[10]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3ce1e[254]; \
            uint32_t f0x3cf1c_32; \
            uint8_t _pad1_0x3cf20[1244]; \
            uint32_t f0x3d3fc_32; \
            uint8_t _pad1_0x3d400[2428]; \
            uint64_t f0x3dd7c_64; \
            uint16_t f0x3dd84_16; \
        }; \
    };
struct class_1465f48b0 { union { struct class_1465f48b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f48b0 
#ifdef __cplusplus
int32_t vf11(); int32_t vf18(); int8_t vf12(); int8_t vf17(); int8_t vf4(); int8_t vf5(); struct class_1465f48b0 * ctor(); struct class_1465f48b0 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf16(); uint64_t vf19(); uint64_t vf2(uint8_t a2); void vf10(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f48b0) == 253328, "");
#define FD_FIELDS_class_1465fb030 FD_FIELDS_class_1465fb480
struct class_1465fb030 { union { struct class_1465fb030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fb030 
#ifdef __cplusplus
int32_t vf2(); int32_t vf3(); struct class_1465fb030 * ctor(); struct class_1465fb030 * deleting_dtor(uint32_t a2); uint64_t vf19(uint8_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fb030) == 21494, "");
#define FD_FIELDS_class_1465fbc80 \
    uint8_t _pad_0x8[512]; \
    uint32_t f0x208_32; \
    uint8_t _pad_0x20c[36]; \
    uint8_t f0x230_8;
struct class_1465fbc80 { union { struct class_1465fbc80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fbc80 
#ifdef __cplusplus
struct class_1465fbc80 * deleting_dtor(uint32_t a2); void vf2(void *a2); void vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fbc80) == 561, "");
struct s_14043b7d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1008];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043b7d0_32) == 1044, "");
struct s_14043b7d0_33 {
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
    uint8_t _pad_0x414[18462];
    uint16_t f0x4c32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043b7d0_33) == 19508, "");
struct s_14043b7d0_35 {
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043b7d0_35) == 1044, "");
struct s_14043bb70_33 {
    uint8_t _pad_0x0[1966];
    uint8_t f0x7ae_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043bb70_33) == 1967, "");
struct s_14043bda0_0 {
    uint8_t _pad_0x0[1024];
    uint32_t f0x400_32;
    uint8_t _pad_0x404[4];
    uint64_t f0x408_64;
    uint32_t f0x410_32;
    uint32_t f0x414_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043bda0_0) == 1048, "");
struct s_14043bda0_16 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[3];
    union { uint32_t f0x5_32; float f0x5_f32; };
    uint32_t f0x9_32;
    uint32_t f0xd_32;
    uint32_t f0x11_32;
    uint8_t _pad_0x15[12];
    uint32_t f0x21_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043bda0_16) == 37, "");
struct s_14043bda0_32 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[15];
    uint32_t f0x11_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043bda0_32) == 21, "");
struct s_14043be00_0 {
    uint8_t _pad_0x0[34800];
    uint32_t f0x87f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043be00_0) == 34804, "");
struct s_14043be00_16 {
    uint8_t _pad_0x0[1408];
    uint32_t f0x580_32;
    uint8_t _pad_0x584[2812];
    union { uint32_t f0x1080_32; float f0x1080_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043be00_16) == 4228, "");
struct s_14043bee0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043bee0_32) == 32, "");
struct s_14043c010_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043c010_0) == 16, "");
struct s_14043c040_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint16_t f0x68_16;
    uint16_t f0x6a_16;
    uint16_t f0x6c_16;
    uint8_t f0x6e_8;
    uint8_t _pad_0x6f[1];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    uint8_t _pad_0xd4[4];
    uint16_t f0xd8_16;
    uint16_t f0xda_16;
    uint16_t f0xdc_16;
    uint8_t _pad_0xde[7];
    uint8_t f0xe5_8;
    uint8_t _pad_0xe6[34];
    uint16_t f0x108_16;
    uint16_t f0x10a_16;
    uint8_t _pad_0x10c[48];
    uint8_t f0x13c_8;
    uint8_t f0x13d_8;
    uint8_t f0x13e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043c040_0) == 319, "");
struct s_14043c040_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043c040_32) == 72, "");
struct s_14043c940_16 {
    uint8_t _pad_0x0[1964];
    uint8_t f0x7ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043c940_16) == 1965, "");
struct s_14043c960_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[132];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[132];
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint64_t f0x1c8_64;
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[132];
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint64_t f0x268_64;
    uint32_t f0x270_32;
    uint32_t f0x274_32;
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[124];
    uint8_t f0x2f8_8;
    uint8_t f0x2f9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043c960_0) == 762, "");
struct s_14043c960_1 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[132];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[132];
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint64_t f0x1c8_64;
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[132];
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint64_t f0x268_64;
    uint32_t f0x270_32;
    uint32_t f0x274_32;
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043c960_1) == 636, "");
struct s_14043cd00_32 {
    uint8_t _pad_0x0[4224];
    union { uint32_t f0x1080_32; float f0x1080_f32; };
    uint8_t _pad_0x1084[5];
    uint8_t f0x1089_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043cd00_32) == 4234, "");
struct s_14043d4c0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[40];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            union { uint32_t f0x38_32; float f0x38_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043d4c0_34) == 60, "");
struct s_14043d4c0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[424];
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
    uint8_t _pad_0x1b8[1];
    uint8_t f0x1b9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043d4c0_36) == 442, "");
struct s_14043d4c0_37 {
    uint8_t _pad_0x0[441];
    uint8_t f0x1b9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043d4c0_37) == 442, "");
struct s_14043dc60_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043dc60_0) == 16, "");
struct s_14043dd30_32 {
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[3884];
    union { uint32_t f0x1080_32; float f0x1080_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043dd30_32) == 4228, "");
struct s_14043ddf0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[12];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043ddf0_0) == 32, "");
struct s_14043ea10_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[504];
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043ea10_0) == 516, "");
struct s_14043ea50_0 {
    uint8_t _pad_0x0[1024];
    uint32_t f0x400_32;
    uint8_t _pad_0x404[4];
    uint64_t f0x408_64;
    uint32_t f0x410_32;
    uint32_t f0x414_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043ea50_0) == 1048, "");
struct s_14043eb50_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[60];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[60];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[60];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[60];
    uint32_t f0x144_32;
    uint8_t _pad_0x148[60];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[60];
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043eb50_0) == 456, "");
struct s_14043ee10_16 {
    uint8_t _pad_0x0[25];
    uint32_t f0x19_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043ee10_16) == 29, "");
struct s_14043f050_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[504];
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043f050_0) == 516, "");
struct s_14043f050_32 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043f050_32) == 240, "");
#define s_14043f140_0 class_1465fb030

struct class_1461fed98;
struct class_1465fb030;
struct class_1465fbc80;
struct s_14043bda0_0;
struct s_14043be00_0;
struct s_14043c010_0;
struct s_14043c040_0;
struct s_14043c940_16;
struct s_14043c960_0;
struct s_14043c960_1;
struct s_14043bda0_0;
struct s_14043bda0_16;
struct s_14043dc60_0;
struct s_14043ddf0_0;
struct s_140004550_0;
struct s_140438bd0_0;
struct s_1400f1840_0;
struct s_14043bda0_0;
struct s_14043bda0_0;
struct s_140001550_33;
struct s_140438bd0_0;
struct s_14043ea10_0;
struct s_14043ea50_0;
struct s_14043ea50_0;
struct s_14043bda0_0;
struct s_14043d4c0_34;
struct s_14043eb50_0;
struct s_14043ea50_0;
struct s_14043f050_0;
struct s_14043ddf0_0;
struct s_140004550_0;

extern const uint8_t g_1461fed98[];
extern const uint8_t g_1465fb030[];
extern uint8_t g_14764bbd0[];
extern uint8_t g_14764e2fc[];
extern uint8_t g_14764e308;
extern uint64_t g_149e38b68;
extern uint32_t g_149e38b88;
extern uint8_t g_149e38b90[];
extern uint32_t g_149e38b94;
extern uint8_t g_149e38be8[];
extern uint8_t g_149e38bf0[];
extern uint8_t g_149e38bf8[];
extern uint64_t g_149f148e8;
extern uint64_t g_14aa283c0;
extern uint8_t g_14aa287d0[];
extern uint32_t g_14aa287e0;
extern uint8_t g_14aa287e4[];
extern uint32_t g_14aa28c30;
extern uint32_t g_14aa29080;
extern uint32_t g_14aa294d0;
extern uint32_t g_14aa29920;
extern uint32_t g_14aa29d70;
extern uint32_t g_14aa2a1c0;
extern uint32_t g_14aa2a610;
extern uint32_t g_14aa2aa60;
extern uint32_t g_14aa2aeb0;
extern uint32_t g_14aa2b300;
extern uint32_t g_14aa2b750;
extern uint32_t g_14aa2bba0;
extern uint32_t g_14aa2bff0;
extern uint32_t g_14aa2c440;
extern uint32_t g_14aa2c890;
extern uint32_t g_14aa2cce0;
extern uint32_t g_14aa2d130;
extern uint32_t g_14aa2d580;
extern uint32_t g_14aa2d9d0;
extern uint32_t g_14aa2de20;
extern uint32_t g_14aa2e270;
extern uint32_t g_14aa2e6c0;
extern uint32_t g_14aa2eb10;
extern uint32_t g_14aa2ef60;
extern uint32_t g_14aa2f3b0;
extern uint32_t g_14aa2f800;
extern uint32_t g_14aa2fc50;
extern uint32_t g_14aa300a0;
extern uint32_t g_14aa304f0;
extern uint32_t g_14aa30940;
extern uint32_t g_14aa30d90;
extern uint8_t g_14aa30dd0[];
extern uint8_t g_14aa30dd8[];
extern uint32_t g_14aa311d8;
extern uint8_t g_14aa311e0[];
extern uint8_t g_14aa311e8[];
extern uint32_t g_14aa319e0;
extern uint8_t g_14aa319e8[];
extern uint8_t g_14aa31a68[];
extern uint8_t g_14aa31a70[];
extern uint8_t g_14aa31a80[];
extern uint8_t g_14aa31a81;
extern uint8_t g_14aa31a88[];
extern uint32_t g_14aa31a90;
extern uint8_t g_14aa31a98[];
extern uint8_t g_14aa31aa0[];
extern uint8_t g_14aa31aa1;
extern uint8_t g_14aa31aa8[];
extern uint32_t g_14aa31ab0;
extern uint8_t g_14aa31ab8[];
extern uint8_t g_14aa31ac0[];
extern uint8_t g_14aa31ac1;
extern uint8_t g_14aa31ac8[];
extern uint32_t g_14aa31ad0;
extern uint8_t g_14aa31ad8[];
extern uint32_t g_14aa31adc;
extern uint8_t g_14aa31ae0[];
extern uint8_t g_14aa31ae1;
extern uint8_t g_14aa31ae8[];
extern uint32_t g_14aa31af0;
extern uint8_t g_14aa31af8[];
extern uint32_t g_14aa31afc;
extern uint8_t g_14aa31b00[];
extern uint8_t g_14aa31b01;
extern uint8_t g_14aa31b08[];
extern uint32_t g_14aa31b10;
extern uint8_t g_14aa31b18[];
extern uint32_t g_14aa31b1c;
extern uint8_t g_14aa31b20[];
extern uint8_t g_14aa31b21;
extern uint8_t g_14aa31b28[];
extern uint32_t g_14aa31b30;
extern uint8_t g_14aa31b38[];
extern uint8_t g_14aa31b40[];
extern uint8_t g_14aa31b41;
extern uint8_t g_14aa31b48[];
extern uint32_t g_14aa31b50;
extern uint8_t g_14aa31b58[];
extern uint32_t g_14aa31b5c;
extern uint8_t g_14aa31b60[];
extern uint8_t g_14aa31b61;
extern uint8_t g_14aa31b68[];
extern uint32_t g_14aa31b70;
extern uint8_t g_14aa31b78[];
extern uint32_t g_14aa31b7c;
extern uint8_t g_14aa31b80[];
extern uint8_t g_14aa31b81;
extern uint8_t g_14aa31b90[];
extern uint8_t g_14aa31ba4[];
extern uint64_t g_14aa31bb8;
extern uint64_t g_14aa31bc0;
extern uint64_t g_14aa31bc8;
extern uint64_t g_14aa31bd0;
extern uint64_t g_14aa31bd8;
extern uint64_t g_14aa31be0;
extern uint64_t g_14aa31be8;
extern uint32_t g_14aa31bf0;
extern uint8_t g_14aa31bf8[];
extern uint8_t g_14aa31c08;
extern uint32_t g_14aa31c0c;
extern uint32_t g_14aa31c3c;
extern uint8_t g_14aa34199;

void sub_14043b7d0(uint32_t a1);
void sub_14043bb30(void *a1, uint8_t a2);
void *sub_14043bb40(int16_t a1);
void sub_14043bb70(void *a1, uint8_t a2);
void sub_14043bb90(void);
void sub_14043bbb0(void);
void sub_14043bc50(void);
void sub_14043bcf0(void);
void sub_14043bda0(struct s_14043bda0_0 *a1);
void sub_14043be00(struct s_14043be00_0 *a1);
void sub_14043bee0(void);
void sub_14043c000(struct s_14043c010_0 *a1);
void sub_14043c010(struct s_14043c010_0 *a1);
void sub_14043c040(struct s_14043c040_0 *a1, uint32_t a2);
void *sub_14043c900(uint32_t a1);
struct s_14043c940_16 *sub_14043c940(void);
void sub_14043c960(struct s_14043c960_0 *a1, struct s_14043c960_1 *a2);
int8_t sub_14043cc10(uint32_t a1, void *a2);
uint64_t sub_14043cc50(uint64_t a1, uint32_t a2);
void *sub_14043cce0(uint32_t a1);
int8_t sub_14043cd00(void *a1);
void sub_14043cd60(void);
void sub_14043d4c0(struct s_14043d4c0_0 *a1);
void sub_14043db20(uint8_t a1, uint16_t a2, void *a3);
void sub_14043db60(uint8_t a1, uint16_t a2);
uint64_t sub_14043dba0(void *a1, void *a2, struct s_14043dba0_2 *a3);
void sub_14043dc60(struct s_14043dc60_0 *a1);
float sub_14043dd30(void *a1, void *a2);
void sub_14043ddf0(struct s_14043ddf0_0 *a1, struct s_14043ddf0_1 *a2, uint64_t a3);
void *sub_14043e6e0(uint32_t a1);
int32_t sub_14043e710(uint32_t a1);
void sub_14043e720(struct s_14043e720_0 *a1, struct s_14043e720_1 *a2);
void sub_14043e750(struct s_14043e750_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);
struct s_14043e990_16 *sub_14043e990(struct s_14043e990_0 *a1);
void sub_14043e9c0(struct s_14043e9c0_0 *a1, uint64_t a2);
int32_t sub_14043ea10(struct s_14043ea10_0 *a1, uint64_t a2);
void sub_14043ea50(struct s_14043ea50_0 *a1);
void sub_14043ea80(struct s_14043ea80_0 *a1);
void sub_14043eac0(struct s_14043eac0_0 *a1, struct s_14043eac0_1 *a2);
void *sub_14043eb00(uint32_t a1);
void *sub_14043eb50(struct s_14043eb50_0 *a1);
int32_t sub_14043ebd0(uint32_t a1);
void sub_14043ee10(struct s_14043ee10_0 *a1, uint32_t a2);
int32_t sub_14043f050(struct s_14043f050_0 *a1, void *a2);
void sub_14043f140(struct class_1465fb030 *a1);
void sub_14043f180(struct s_14043f180_0 *a1, struct s_14043f180_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
