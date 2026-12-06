#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a7db30_0 s_14044b290_0
#define s_140a7d1e0_0 s_140a7c620_0
#define s_140a7d320_0 s_140a7c620_0
#define s_140a7d9b0_0 s_140a7c620_0
#define s_140a7c780_32 s_14007cb40_32
#define s_140a7cb90_0 s_1401808c0_33
#define s_140a7def0_0 s_140a7cb90_0
#define s_140a7cb90_32 s_140003340_34
#define s_140a7cb90_33 s_140003340_34
#define s_140a7cb90_34 s_1400fb700_33
#define s_140a7cc90_0 s_14003aff0_32
#define s_140a7ccd0_0 s_140081150_36
#define s_140a7cd00_32 s_140003340_34
#define s_140a7d0c0_32 s_140047d40_32
#define s_140a7d320_33 s_140032130_34
#define s_140a7d320_34 s_14007c4d0_32
#define s_140a7d870_1 s_140a7d320_34
#define s_140a7d9b0_1 s_140a7d320_34
#define s_140a7d320_35 s_140014c20_0
#define s_140a7d320_36 s_14001b020_1
#define s_140a7d9b0_2 s_14005d3e0_1
#define s_140a7db30_1 s_1400155c0_1
#define s_14044b290_0 s_140054850_0

#define FD_SLOTS_class_146682a00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146682a00_vtbl { FD_SLOTS_class_146682a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146682a00_vtbl) == 56, "");
#define FD_SLOTS_class_146682a40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146682a40_vtbl { FD_SLOTS_class_146682a40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146682a40_vtbl) == 56, "");
#define FD_SLOTS_class_146682f50 \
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
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18;
struct class_146682f50_vtbl { FD_SLOTS_class_146682f50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146682f50_vtbl) == 152, "");
#define FD_SLOTS_class_1466e57b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1466e57b0_vtbl { FD_SLOTS_class_1466e57b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e57b0_vtbl) == 56, "");
#define FD_SLOTS_class_1466e5830 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1466e5830_vtbl { FD_SLOTS_class_1466e5830 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e5830_vtbl) == 56, "");
#define FD_SLOTS_class_1466e5870 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1466e5870_vtbl { FD_SLOTS_class_1466e5870 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e5870_vtbl) == 56, "");
#define FD_FIELDS_class_146682a00 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4]; \
    uint32_t f0x40_32;
struct class_146682a00 { union { struct class_146682a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146682a00 
#ifdef __cplusplus
struct class_146682a00 * ctor(); uint64_t vf1(); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146682a00) == 68, "");
#define FD_FIELDS_class_146682a40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64; \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            uint8_t f0x78_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[96]; \
            uint64_t f0x68_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[100]; \
            uint64_t f0x6c_64; \
        }; \
    };
struct class_146682a40 { union { struct class_146682a40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146682a40 
#ifdef __cplusplus
int32_t vf3(); int8_t vf4(); struct class_146682a40 * ctor(); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146682a40) == 121, "");
#define FD_FIELDS_class_146682f50 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_146682f50 { union { struct class_146682f50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146682f50 
#ifdef __cplusplus
struct class_146682f50 * vf0(uint64_t a2); uint64_t vf6(); void vf12(struct s_14003d350_38 *a2); void vf15(struct s_1400016d0_33 *a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146682f50) == 32, "");
#define FD_FIELDS_class_1466e57b0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
            uint8_t f0x32_8; \
            uint8_t f0x33_8; \
            uint8_t f0x34_8; \
            uint8_t f0x35_8; \
            uint8_t f0x36_8; \
            uint8_t f0x37_8; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[3]; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[41]; \
            uint64_t f0x31_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[44]; \
            uint32_t f0x34_32; \
        }; \
    };
struct class_1466e57b0 { union { struct class_1466e57b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e57b0 
#ifdef __cplusplus
int32_t vf3(); struct class_1466e57b0 * ctor(); struct class_1466e57b0 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf4(); uint64_t vf6(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e57b0) == 96, "");
#define FD_FIELDS_class_1466e5830 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[12]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[4]; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64;  \
            uint8_t _pad_0x50[16]; \
            uint8_t f0x60_8; \
            uint8_t f0x61_8; \
            uint8_t _pad_0x62[6]; \
            uint8_t f0x68_8; \
            uint8_t f0x69_8; \
            uint8_t _pad_0x6a[6]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint8_t f0x88_8; \
            uint8_t f0x89_8; \
            uint8_t f0x8a_8; \
            uint8_t f0x8b_8; \
            uint8_t f0x8c_8; \
            uint8_t _pad_0x8d[3]; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[104]; \
            uint64_t f0x70_64; \
            uint64_t f0x78_64; \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint8_t _pad1_0x8c[4]; \
            uint64_t f0x90_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[129]; \
            uint16_t f0x89_16; \
        }; \
    };
struct class_1466e5830 { union { struct class_1466e5830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e5830 
#ifdef __cplusplus
int32_t vf6(); int8_t vf4(); int8_t vf5(); struct class_1466e5830 * deleting_dtor(uint32_t a2); uint64_t dtor(); uint64_t vf1(); uint64_t vf3(); void sub_14175f2c0(); void sub_1457bcf40(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e5830) == 156, "");
#define FD_FIELDS_class_1466e5870 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint8_t f0x40_8; \
            uint8_t f0x41_8; \
            uint8_t _pad_0x42[6]; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint16_t f0x40_16; \
        }; \
    };
struct class_1466e5870 { union { struct class_1466e5870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e5870 
#ifdef __cplusplus
struct class_1466e5870 * ctor(); struct class_1466e5870 * deleting_dtor(uint32_t a2); uint64_t vf1(); void vf2(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e5870) == 104, "");
struct s_140a7c620_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint8_t f0x70_8;
            uint8_t f0x71_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint16_t f0x70_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7c620_0) == 114, "");
struct s_140a7c690_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7c690_32) == 40, "");
struct s_140a7d320_32 {
    uint8_t _pad_0x0[280];
    uint16_t f0x118_16;
    uint8_t _pad_0x11a[22];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7d320_32) == 308, "");
#define s_140a7c690_0 class_146682880
#define s_140a7cc60_0 class_146682a00

struct class_146682880;
struct class_146682a40;
struct class_146682f50;
struct class_1466e57b0;
struct class_1466e5830;
struct class_1466e5870;
struct s_140a7c620_0;
struct s_1401808c0_33;
#define s_140a7cc60_0 class_146682a00
struct class_146682a00;
struct s_14003aff0_32;
struct s_140081150_36;
struct s_140a7c620_0;
struct s_140a7c620_0;
struct s_14007c4d0_32;
struct s_140a7c620_0;
struct s_14007c4d0_32;
struct s_14005d3e0_1;
struct s_140054850_0;
struct s_1400155c0_1;
struct s_1401808c0_33;

extern const uint8_t g_146786160[];
extern const uint8_t g_146786225[];
extern const uint8_t g_146789896[];
extern uint8_t g_149e70920[];
extern uint32_t g_149e70938;
extern uint32_t g_149e70950;
extern uint32_t g_149e70968;
extern uint32_t g_149e70980;
extern uint32_t g_149e70998;
extern uint32_t g_149e709b0;
extern uint32_t g_149e709c8;
extern uint32_t g_149e709e0;
extern uint32_t g_149e709f8;
extern uint32_t g_149e70a10;
extern uint32_t g_149e70a28;
extern uint32_t g_149e70a40;
extern uint32_t g_149e70a58;
extern uint32_t g_149e70a70;
extern uint32_t g_149e70a88;
extern uint32_t g_149e70aa0;
extern uint32_t g_149e70ab8;
extern uint32_t g_149e70ad0;
extern uint32_t g_149e70ae8;
extern uint32_t g_149e70b00;
extern uint32_t g_149e70b18;
extern uint32_t g_149e70b30;
extern uint32_t g_149e70b48;
extern uint32_t g_149e70b60;
extern uint32_t g_149e70b78;
extern uint32_t g_149e70b90;
extern uint32_t g_149e70ba8;
extern uint32_t g_149e70bc0;
extern uint32_t g_149e70bd8;
extern uint32_t g_149e70bf0;
extern uint32_t g_149e70c08;

void sub_140a7c620(struct s_140a7c620_0 *a1);
void sub_140a7c690(struct class_146682880 *a1);
int32_t sub_140a7c780(void *a1);
void sub_140a7c7c0(void);
int32_t sub_140a7cb90(struct s_140a7cb90_0 *a1);
void sub_140a7cc60(struct s_140a7cc60_0 *a1);
int8_t sub_140a7cc90(struct s_140a7cc90_0 *a1);
int8_t sub_140a7ccd0(struct s_140a7ccd0_0 *a1);
int8_t sub_140a7cd00(uint32_t a1, void *a2);
void sub_140a7d0b0(void *a1);
void sub_140a7d1e0(struct s_140a7d1e0_0 *a1);
uint64_t sub_140a7d320(struct s_140a7d320_0 *a1);
void sub_140a7d870(void *a1, struct s_140a7d870_1 *a2, int32_t a3);
void sub_140a7d9b0(struct s_140a7d9b0_0 *a1, struct s_140a7d9b0_1 *a2, struct s_140a7d9b0_2 *a3, uint64_t a4, uint32_t a5);
void sub_140a7db30(struct s_140a7db30_0 *a1, struct s_140a7db30_1 *a2, void *a3);
int32_t sub_140a7def0(struct s_140a7def0_0 *a1);

#ifdef __cplusplus
}
#endif
