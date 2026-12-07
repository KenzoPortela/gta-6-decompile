#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1407ba9b0.h"
#define s_1410d7ff0_0 s_14006aff0_33
#define s_1410d7ff0_32 s_140001550_32
#define s_1410d7ff0_33 s_140003a10_33
#define s_1410d8510_1 s_140218690_34
#define s_1410d8560_1 s_140178310_34
#define s_1410d8710_32 s_1400095a0_32
#define s_1410d8710_34 s_140039400_35
#define s_1410d8850_1 s_14005bce0_47
#define s_1410d88b0_32 s_1400095a0_32
#define s_1410d88b0_35 s_140066dc0_40
#define s_1410d8cb0_0 s_140014c60_34
#define s_1410d8cb0_32 s_1400095a0_32
#define s_1410d8cb0_35 s_140066dc0_40
#define s_1410d90a0_1 s_1403e3a00_34
#define s_1410d9740_1 s_140231120_60

#define FD_SLOTS_class_14668a620 FD_SLOTS_class_14668a5a0 \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18;
struct class_14668a620_vtbl { FD_SLOTS_class_14668a620 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668a620_vtbl) == 152, "");
#define FD_SLOTS_class_14668a6c0 FD_SLOTS_class_14668a620
struct class_14668a6c0_vtbl { FD_SLOTS_class_14668a6c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668a6c0_vtbl) == 152, "");
#define FD_SLOTS_class_14668a8a0 FD_SLOTS_class_14668a620
struct class_14668a8a0_vtbl { FD_SLOTS_class_14668a8a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668a8a0_vtbl) == 152, "");
#define FD_SLOTS_class_14668aa90 FD_SLOTS_class_14668a620
struct class_14668aa90_vtbl { FD_SLOTS_class_14668aa90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668aa90_vtbl) == 152, "");
#define FD_SLOTS_class_14668ab30 FD_SLOTS_class_14668a620
struct class_14668ab30_vtbl { FD_SLOTS_class_14668ab30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668ab30_vtbl) == 152, "");
#define FD_SLOTS_class_14668ac70 FD_SLOTS_class_14668a620
struct class_14668ac70_vtbl { FD_SLOTS_class_14668ac70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668ac70_vtbl) == 152, "");
#define FD_SLOTS_class_14668ad10 FD_SLOTS_class_14668a620
struct class_14668ad10_vtbl { FD_SLOTS_class_14668ad10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668ad10_vtbl) == 152, "");
#define FD_SLOTS_class_14668adb0 FD_SLOTS_class_14668a620
struct class_14668adb0_vtbl { FD_SLOTS_class_14668adb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668adb0_vtbl) == 152, "");
#define FD_FIELDS_class_14668a620 FD_FIELDS_class_14668a5a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint32_t f0x2c_32; \
            uint8_t _pad_0x30[4]; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[8]; \
            uint8_t f0x44_8; \
            uint8_t _pad_0x45[3]; \
            uint64_t f0x48_64; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[3]; \
            uint8_t f0x54_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint64_t f0x2c_64; \
            uint8_t _pad1_0x34[16]; \
            uint32_t f0x44_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x18[16]; \
            uint64_t f0x28_64;  \
        }; \
    };
struct class_14668a620 { union { struct class_14668a620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668a620 
#ifdef __cplusplus
int32_t vf13(); int8_t sub_141793790(struct s_140003340_34 *a2); int8_t vf11(); int8_t vf17(uint8_t a2, float a3); struct class_14668a620 * ctor(struct s_1410d8630_1 *a2, void *a3); void * vf4(void *a2); void vf9(struct s_140003340_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668a620) == 85, "");
#define FD_FIELDS_class_14668a6c0 FD_FIELDS_class_14668a620 \
    uint8_t _pad_0x55[27]; \
    uint64_t f0x70_64;  \
    uint8_t _pad_0x78[8];
struct class_14668a6c0 { union { struct class_14668a6c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668a6c0 
#ifdef __cplusplus
struct class_14668a6c0 * ctor(struct s_1410d8630_1 *a2, void *a3); struct class_14668a6c0 * deleting_dtor(uint32_t a2); uint64_t vf0(); uint64_t vf1(); uint64_t vf17(); uint64_t vf2(uint32_t a2); uint64_t vf7(); uint64_t vf9(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668a6c0) == 128, "");
#define FD_FIELDS_class_14668a8a0 FD_FIELDS_class_14668a620 \
    uint8_t _pad_0x55[75]; \
    union { uint32_t f0xa0_32; float f0xa0_f32; }; \
    uint8_t _pad_0xa4[12]; \
    union { uint32_t f0xb0_32; float f0xb0_f32; }; \
    uint8_t _pad_0xb4[12]; \
    union { uint32_t f0xc0_32; float f0xc0_f32; }; \
    uint8_t _pad_0xc4[12]; \
    union { uint32_t f0xd0_32; float f0xd0_f32; }; \
    uint8_t _pad_0xd4[12];
struct class_14668a8a0 { union { struct class_14668a8a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668a8a0 
#ifdef __cplusplus
float vf7(); struct class_14668a8a0 * ctor(struct s_1401a8010_52 *a2, void *a3); struct class_14668a8a0 * deleting_dtor(uint32_t a2); uint64_t vf1(uint32_t a2, uint64_t a3); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668a8a0) == 224, "");
#define FD_FIELDS_class_14668aa90 FD_FIELDS_class_14668a620 \
    uint8_t _pad_0x55[3]; \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;
struct class_14668aa90 { union { struct class_14668aa90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668aa90 
#ifdef __cplusplus
float vf7(); struct class_14668aa90 * ctor(struct s_1410d8630_1 *a2, void *a3); struct class_14668aa90 * deleting_dtor(uint32_t a2); uint64_t vf0(); uint64_t vf1(uint32_t a2, uint32_t a3); uint64_t vf12(); uint64_t vf17(uint32_t a2, uint128_t a3); uint64_t vf2(uint32_t a2); uint64_t vf6(); uint64_t vf9(uint64_t a2, uint64_t a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668aa90) == 104, "");
#define FD_FIELDS_class_14668ab30 FD_FIELDS_class_14668a620 \
    uint8_t _pad_0x55[39]; \
    union { uint32_t f0x7c_32; float f0x7c_f32; }; \
    uint32_t f0x80_32; \
    uint32_t f0x84_32; \
    uint32_t f0x88_32; \
    uint32_t f0x8c_32; \
    uint8_t _pad_0x90[48];
struct class_14668ab30 { union { struct class_14668ab30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668ab30 
#ifdef __cplusplus
float vf7(); int8_t vf6(); struct class_14668ab30 * ctor(struct s_1410d8630_1 *a2, void *a3); struct class_14668ab30 * deleting_dtor(uint32_t a2); uint128_t vf0(); uint64_t vf1(uint32_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668ab30) == 192, "");
#define FD_FIELDS_class_14668ac70 FD_FIELDS_class_14668a620 \
    uint8_t _pad_0x55[3]; \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64;
struct class_14668ac70 { union { struct class_14668ac70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668ac70 
#ifdef __cplusplus
float vf7(); int8_t vf18(void *a2); struct class_14668ac70 * ctor(struct s_1410d8630_1 *a2, void *a3); struct class_14668ac70 * deleting_dtor(uint32_t a2); uint64_t vf0(); uint64_t vf1(uint32_t a2, uint32_t a3); uint64_t vf12(); uint64_t vf17(uint32_t a2, uint128_t a3); uint64_t vf2(uint64_t a2); uint64_t vf6(); uint64_t vf9(uint64_t a2, uint64_t a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668ac70) == 112, "");
#define FD_FIELDS_class_14668ad10 FD_FIELDS_class_14668a620 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x55[11]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[16]; \
            uint32_t f0x74_32; \
            uint8_t _pad_0x78[16]; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[52]; \
            uint8_t f0xc0_8; \
            uint8_t f0xc1_8; \
            uint8_t _pad_0xc2[18]; \
            union { uint32_t f0xd4_32; float f0xd4_f32; }; \
            union { uint32_t f0xd8_32; float f0xd8_f32; }; \
            uint8_t _pad_0xdc[4]; \
            uint32_t f0xe0_32; \
            uint8_t _pad_0xe4[44]; \
            union { uint32_t f0x110_32; float f0x110_f32; }; \
            uint8_t _pad_0x114[4]; \
            union { uint32_t f0x118_32; float f0x118_f32; }; \
            uint32_t f0x11c_32; \
            union { uint32_t f0x120_32; float f0x120_f32; }; \
            union { uint32_t f0x124_32; float f0x124_f32; }; \
            uint32_t f0x128_32; \
            uint8_t _pad_0x12c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x55[107]; \
            uint16_t f0xc0_16; \
            uint8_t _pad1_0xc2[22]; \
            uint64_t f0xd8_64; \
            uint8_t _pad1_0xe0[48]; \
            uint64_t f0x110_64; \
            uint8_t _pad1_0x118[8]; \
            uint64_t f0x120_64; \
        }; \
    };
struct class_14668ad10 { union { struct class_14668ad10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668ad10 
#ifdef __cplusplus
int32_t vf18(void *a2); int8_t vf5(); int8_t vf6(); struct class_14668ad10 * ctor(struct s_1410d8630_1 *a2, void *a3); struct class_14668ad10 * deleting_dtor(uint32_t a2); uint128_t vf0(); void vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668ad10) == 304, "");
#define FD_FIELDS_class_14668adb0 FD_FIELDS_class_14668a620 \
    uint8_t _pad_0x55[75]; \
    uint32_t f0xa0_32; \
    uint32_t f0xa4_32; \
    uint32_t f0xa8_32; \
    uint8_t _pad_0xac[4]; \
    uint32_t f0xb0_32; \
    uint32_t f0xb4_32; \
    uint32_t f0xb8_32; \
    uint8_t _pad_0xbc[4]; \
    uint32_t f0xc0_32; \
    uint32_t f0xc4_32; \
    uint32_t f0xc8_32; \
    uint8_t _pad_0xcc[276]; \
    uint8_t f0x1e0_8; \
    uint8_t _pad_0x1e1[15];
struct class_14668adb0 { union { struct class_14668adb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668adb0 
#ifdef __cplusplus
float vf7(); int32_t vf12(struct s_140003340_34 *a2, struct s_140005030_32 *a3); int8_t vf17(uint8_t a2, float a3); int8_t vf18(void *a2); struct class_14668adb0 * ctor(struct s_144899490_1 *a2, void *a3); struct class_14668adb0 * deleting_dtor(uint32_t a2); uint128_t vf0(); uint64_t vf1(uint32_t a2, uint32_t a3); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668adb0) == 496, "");
struct s_1410d7ff0_34 {
    uint8_t _pad_0x0[4984];
    uint64_t f0x1378_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d7ff0_34) == 4992, "");
struct s_1410d7ff0_35 {
    uint8_t _pad_0x0[13320];
    uint32_t f0x3408_32;
    uint32_t f0x340c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d7ff0_35) == 13328, "");
struct s_1410d8630_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t _pad_0x7[1];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[3];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint8_t f0x50_8;
            uint8_t _pad_0x51[7];
            uint32_t f0x58_32;
            uint64_t f0x5c_64;
            uint32_t f0x64_32;
            uint8_t _pad_0x68[8];
            uint8_t f0x70_8;
            uint8_t f0x71_8;
            uint8_t f0x72_8;
            uint8_t _pad_0x73[21];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[20];
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[3];
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[40];
            uint64_t f0xd0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[8];
            uint64_t f0x50_64;
            uint8_t _pad1_0x58[24];
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[60];
            uint32_t f0x3c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d8630_1) == 216, "");
struct s_1410d8710_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d8710_0) == 16, "");
struct s_1410d8710_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d8710_33) == 40, "");
struct s_1410d87b0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d87b0_1) == 7, "");
struct s_1410d88b0_1 {
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
    uint8_t f0x91_8;
    uint8_t f0x92_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d88b0_1) == 147, "");
struct s_1410d88b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d88b0_33) == 16, "");
struct s_1410d88b0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d88b0_34) == 40, "");
struct s_1410d8cb0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d8cb0_33) == 16, "");
struct s_1410d8cb0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d8cb0_34) == 40, "");
struct s_1410d9120_1 {
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[31];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d9120_1) == 145, "");
struct s_1410d9580_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[76];
    uint8_t f0xd0_8;
    uint8_t f0xd1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d9580_1) == 210, "");
struct s_1410d9920_1 {
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[7];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[8];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d9920_1) == 149, "");

struct class_14668a450;
struct class_14668a4f0;
struct class_14668a5a0;
struct class_14668a620;
struct class_14668a760;
struct class_14668a800;
struct class_14668a940;
struct class_14668a9f0;
struct class_14668abd0;
struct class_14668af90;
struct class_14668b0c0;
struct s_14006aff0_33;
struct s_140218690_34;
struct s_140178310_34;
struct s_1410d8630_1;
struct s_1410d8710_0;
struct s_1410d87b0_1;
struct s_14005bce0_47;
struct s_1410d88b0_1;
struct s_140014c60_34;
struct s_1403e3a00_34;
struct s_1410d9120_1;
struct s_1410d9580_1;
struct s_140231120_60;
struct s_1410d9920_1;

extern const uint8_t g_14668a450[];
extern const uint8_t g_14668a4f0[];
extern const uint8_t g_14668a620[];
extern const uint8_t g_14668a760[];
extern const uint8_t g_14668a800[];
extern const uint8_t g_14668a940[];
extern const uint8_t g_14668a9f0[];
extern const uint8_t g_14668abd0[];
extern const uint8_t g_14668af90[];
extern const uint8_t g_14668b0c0[];
extern const uint8_t g_14668b158[];

uint64_t sub_1410d7ff0(struct s_1410d7ff0_0 *a1);
int32_t sub_1410d8710(struct s_1410d8710_0 *a1, uint64_t a2);
void sub_1410d8cb0(struct s_1410d8cb0_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
