#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140462760_0 s_140380920_0
#define s_140463520_0 s_140380920_0
#define s_140463520_1 s_14001b8c0_0
#define s_140464730_1 s_140463520_1
#define s_140463520_2 s_14001b8c0_0
#define s_140464730_2 s_140463520_2
#define s_1404638c0_0 s_140463880_0
#define s_140463930_1 s_140006c10_32
#define s_140463930_2 s_14007c4d0_32
#define s_140463930_33 s_140005a50_0
#define s_140464730_33 s_140006000_32

#define FD_SLOTS_class_1463cbeb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall; \
    fn_t vf13__purecall; \
    fn_t vf14__purecall; \
    fn_t vf15__purecall; \
    fn_t vf16; \
    fn_t vf17__purecall; \
    fn_t vf18__purecall; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26__purecall; \
    fn_t vf27__purecall; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30__purecall; \
    fn_t vf31__purecall; \
    fn_t vf32; \
    fn_t vf33__purecall; \
    fn_t vf34__purecall; \
    fn_t vf35__purecall; \
    fn_t vf36; \
    fn_t vf37__purecall; \
    fn_t vf38; \
    fn_t vf39__purecall;
struct class_1463cbeb0_vtbl { FD_SLOTS_class_1463cbeb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cbeb0_vtbl) == 320, "");
#define FD_SLOTS_class_1463cc000 FD_SLOTS_class_1463cbeb0
struct class_1463cc000_vtbl { FD_SLOTS_class_1463cc000 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc000_vtbl) == 320, "");
#define FD_FIELDS_class_1463cbeb0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            uint8_t _pad_0x1c[4]; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            uint8_t _pad_0x2c[4]; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint8_t f0x44_8; \
            uint8_t _pad_0x45[11]; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[3]; \
            uint32_t f0x54_32; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            uint32_t f0x5c_32; \
            uint32_t f0x60_32; \
            uint8_t f0x64_8; \
            uint8_t _pad_0x65[3]; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            uint8_t _pad_0x6c[100]; \
            uint64_t f0xd0_64; \
            uint8_t f0xd8_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[72]; \
            uint32_t f0x50_32; \
            uint64_t f0x54_64; \
            uint64_t f0x5c_64; \
        }; \
    };
struct class_1463cbeb0 { union { struct class_1463cbeb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cbeb0 
#ifdef __cplusplus
float vf25(); int8_t vf28(); struct class_1463cbeb0 * ctor(); uint128_t vf21(uint128_t a2, uint128_t a3); uint128_t vf23(); uint128_t vf24(); uint128_t vf38(float a2, uint128_t a3); uint64_t vf1(); uint64_t vf32(); void * vf22(void *a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cbeb0) == 217, "");
#define FD_FIELDS_class_1463cc000 FD_FIELDS_class_1463cbeb0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xd9[31]; \
            uint64_t f0xf8_64;  \
            uint8_t _pad_0x100[92]; \
            uint32_t f0x15c_32; \
            uint64_t f0x160_64;  \
            uint8_t _pad_0x168[8]; \
            uint64_t f0x170_64;  \
            uint8_t _pad_0x178[40]; \
            uint64_t f0x1a0_64; \
            uint8_t _pad_0x1a8[208]; \
            union { uint32_t f0x278_32; float f0x278_f32; }; \
            uint8_t _pad_0x27c[36]; \
            uint64_t f0x2a0_64;  \
            uint64_t f0x2a8_64;  \
            uint8_t _pad_0x2b0[64]; \
            uint8_t f0x2f0_8; \
            uint8_t _pad_0x2f1[79]; \
            uint8_t f0x340_8; \
            uint8_t _pad_0x341[7]; \
            uint32_t f0x348_32; \
            uint32_t f0x34c_32; \
            uint64_t f0x350_64;  \
            uint32_t f0x358_32; \
            uint32_t f0x35c_32; \
            uint64_t f0x360_64;  \
            uint32_t f0x368_32; \
            uint32_t f0x36c_32; \
            uint64_t f0x370_64; \
            uint32_t f0x378_32; \
            uint32_t f0x37c_32; \
            uint64_t f0x380_64;  \
            union { uint32_t f0x388_32; float f0x388_f32; }; \
            union { uint32_t f0x38c_32; float f0x38c_f32; }; \
            union { uint32_t f0x390_32; float f0x390_f32; }; \
            union { uint32_t f0x394_32; float f0x394_f32; }; \
            union { uint32_t f0x398_32; float f0x398_f32; }; \
            uint32_t f0x39c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xd9[687]; \
            uint64_t f0x388_64; \
        }; \
    };
struct class_1463cc000 { union { struct class_1463cc000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cc000 
#ifdef __cplusplus
float sub_140cf5ef0(); float vf13(); float vf15(); float vf25(); float vf34(float a2); int8_t vf30(); int8_t vf31(); struct class_1463cc000 * ctor(); struct class_1463cc000 * vf0(uint32_t a2); struct s_14029a420_1 * vf37(struct s_14029a420_1 *a2); uint128_t vf33(uint128_t a2); uint128_t vf38(uint64_t a2, float a3); uint64_t vf1(); uint64_t vf10(float a2); uint64_t vf12(uint128_t a2); uint64_t vf17(); uint64_t vf26(); uint64_t vf27(); uint64_t vf9(struct s_1402018a0_1 *a2, float a3, uint8_t a4); void * vf2(void *a2, uint128_t a3); void * vf3(void *a2); void * vf4(void *a2); void * vf5(void *a2); void * vf6(void *a2); void * vf7(void *a2); void * vf8(void *a2, uint128_t a3); void ctor_2(); void vf18(struct s_1400016d0_33 *a2, struct class_146657060 *a3, uint8_t a4); void vf35(uint64_t a2, uint8_t a3, void *a4); void vf39();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc000) == 928, "");
struct s_140462760_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[16];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140462760_32) == 108, "");
struct s_140463520_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[4];
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[4];
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            uint8_t f0x44_8;
            uint8_t _pad_0x45[11];
            uint8_t f0x50_8;
            uint8_t _pad_0x51[3];
            uint32_t f0x54_32;
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint8_t f0x64_8;
            uint8_t _pad_0x65[3];
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint8_t _pad_0x6c[28];
            uint64_t f0x88_64;
            uint8_t _pad_0x90[48];
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
            uint8_t f0xd8_8;
            uint8_t f0xd9_8;
            uint8_t _pad_0xda[6];
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[328];
            uint8_t f0x22c_8;
            uint8_t _pad_0x22d[67];
            uint8_t f0x270_8;
            uint8_t _pad_0x271[7];
            uint32_t f0x278_32;
            uint8_t _pad_0x27c[28];
            uint32_t f0x298_32;
            uint8_t _pad_0x29c[4];
            uint64_t f0x2a0_64;
            uint8_t _pad_0x2a8[72];
            uint8_t f0x2f0_8;
            uint8_t _pad_0x2f1[31];
            uint64_t f0x310_64;
            uint64_t f0x318_64;
            uint32_t f0x320_32;
            uint32_t f0x324_32;
            uint32_t f0x328_32;
            uint32_t f0x32c_32;
            uint32_t f0x330_32;
            uint32_t f0x334_32;
            uint32_t f0x338_32;
            union { uint32_t f0x33c_32; float f0x33c_f32; };
            uint32_t f0x340_32;
            uint8_t f0x344_8;
            uint8_t _pad_0x345[67];
            uint32_t f0x388_32;
            uint32_t f0x38c_32;
            uint8_t _pad_0x390[4];
            uint32_t f0x394_32;
            uint8_t _pad_0x398[680];
            uint64_t f0x640_64;
            uint8_t _pad_0x648[312];
            uint64_t f0x780_64;
            uint8_t _pad_0x788[56];
            uint64_t f0x7c0_64;
            uint8_t _pad_0x7c8[4];
            uint8_t f0x7cc_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
            uint8_t _pad1_0x1c[4];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[40];
            uint32_t f0x50_32;
            uint8_t _pad1_0x54[132];
            uint16_t f0xd8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140463520_32) == 1997, "");
struct s_140463880_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[160];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140463880_0) == 200, "");
struct s_140463930_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140463930_32) == 19, "");
struct s_140464730_0 {
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[4];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[12];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[4];
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[404];
    union { uint32_t f0x300_32; float f0x300_f32; };
    union { uint32_t f0x304_32; float f0x304_f32; };
    union { uint32_t f0x308_32; float f0x308_f32; };
    uint8_t _pad_0x30c[4];
    union { uint32_t f0x310_32; float f0x310_f32; };
    union { uint32_t f0x314_32; float f0x314_f32; };
    union { uint32_t f0x318_32; float f0x318_f32; };
    uint8_t _pad_0x31c[124];
    uint8_t f0x398_8;
    uint8_t f0x399_8;
    uint8_t f0x39a_8;
    uint8_t f0x39b_8;
    uint8_t f0x39c_8;
    uint8_t f0x39d_8;
    uint8_t _pad_0x39e[26];
    uint64_t f0x3b8_64;
    uint8_t _pad_0x3c0[196];
    uint8_t f0x484_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140464730_0) == 1157, "");
struct s_140464730_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140464730_32) == 16, "");

struct class_1463cbeb0;
struct class_1463cc000;
struct s_140380920_0;
struct s_140380920_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_140463880_0;
struct s_140463880_0;
struct s_140006c10_32;
struct s_14007c4d0_32;
struct s_140464730_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;

extern uint64_t g_149aae578;

void sub_140462760(struct s_140462760_0 *a1, void *a2, void *a3);
void sub_140463520(struct s_140463520_0 *a1, struct s_140463520_1 *a2, struct s_140463520_2 *a3);
float sub_140463740(float a1);
uint64_t sub_140463870(void *a1);
uint64_t sub_140463880(struct s_140463880_0 *a1, uint128_t a2);
uint128_t sub_1404638c0(struct s_1404638c0_0 *a1, uint32_t a2, uint128_t a3);
void sub_140463930(void *a1, struct s_140463930_1 *a2, struct s_140463930_2 *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_140464730(struct s_140464730_0 *a1, struct s_140464730_1 *a2, struct s_140464730_2 *a3);

#ifdef __cplusplus
}
#endif
