#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143170f40_0 s_14129ad60_32
#define s_143171020_32 s_140001440_32
#define s_143171160_32 s_140001440_32
#define s_1431713c0_32 s_143171380_32
#define s_143171450_0 s_1400682f0_33
#define s_143171450_32 s_140001440_32
#define s_143171450_33 s_140014250_35
#define s_143171450_34 s_140001440_32
#define s_143171450_35 s_140014250_35
#define s_1431715f0_3 s_140001830_35
#define s_1431715f0_32 s_140001440_32
#define s_143171640_32 s_140001440_32
#define s_143171640_33 s_14003d350_38
#define s_143171640_34 s_1400019e0_34
#define s_1431717f0_32 s_140001550_32
#define s_1431717f0_33 s_140003a10_33
#define s_1431717f0_34 s_140003fc0_33
#define s_1431717f0_35 s_140003a10_33
#define s_1431717f0_36 s_140003a10_33
#define s_1431717f0_37 s_140003a10_33
#define s_143171910_32 s_140001440_32
#define s_143171980_32 s_140001440_32
#define s_143171980_33 s_140b2ce50_33
#define s_143171c40_32 s_140001440_32
#define s_143171e40_32 s_140001440_32

#define FD_SLOTS_class_1463d0c50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463d0c50_vtbl { FD_SLOTS_class_1463d0c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0c50_vtbl) == 32, "");
#define FD_SLOTS_class_1463d0c70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463d0c70_vtbl { FD_SLOTS_class_1463d0c70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0c70_vtbl) == 32, "");
#define FD_SLOTS_class_1463d0c90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463d0c90_vtbl { FD_SLOTS_class_1463d0c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0c90_vtbl) == 32, "");
#define FD_SLOTS_class_1463d0cb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463d0cb0_vtbl { FD_SLOTS_class_1463d0cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0cb0_vtbl) == 32, "");
#define FD_SLOTS_class_1463d0cd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463d0cd0_vtbl { FD_SLOTS_class_1463d0cd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0cd0_vtbl) == 32, "");
#define FD_SLOTS_class_1463d0cf0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463d0cf0_vtbl { FD_SLOTS_class_1463d0cf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0cf0_vtbl) == 16, "");
#define FD_FIELDS_class_1463d0c50 \
    uint64_t f0x8_64;  \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[5]; \
    uint8_t f0x17_8; \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[7]; \
    uint8_t f0x27_8; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1463d0c50 { union { struct class_1463d0c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0c50 
#ifdef __cplusplus
int32_t vf1(uint64_t a2, struct s_143171c40_2 *a3); int32_t vf2(uint64_t a2, struct s_143171e40_2 *a3, struct s_143171e40_3 *a4); struct class_1463d0c50 * ctor(); struct class_1463d0c50 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0c50) == 48, "");
#define FD_FIELDS_class_1463d0c70 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint64_t f0x1c_64; \
            uint64_t f0x24_64; \
            uint64_t f0x2c_64; \
            uint64_t f0x34_64; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[4]; \
            uint64_t f0x14_64; \
        }; \
    };
struct class_1463d0c70 { union { struct class_1463d0c70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0c70 
#ifdef __cplusplus
int32_t vf1(uint64_t a2, struct s_143171910_2 *a3); int32_t vf2(uint64_t a2, struct s_143171980_2 *a3); struct class_1463d0c70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0c70) == 64, "");
#define FD_FIELDS_class_1463d0c90 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[20]; \
            uint64_t f0x20_64; \
            uint16_t f0x28_16; \
            uint8_t _pad_0x2a[2]; \
            uint16_t f0x2c_16; \
            uint8_t _pad_0x2e[2]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[48]; \
            uint8_t f0x6c_8; \
            uint8_t _pad_0x6d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_1463d0c90 { union { struct class_1463d0c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0c90 
#ifdef __cplusplus
int32_t vf2(uint64_t a2, struct s_143171640_2 *a3, struct s_143171640_3 *a4); struct class_1463d0c90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0c90) == 112, "");
#define FD_FIELDS_class_1463d0cb0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463d0cb0 { union { struct class_1463d0cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0cb0 
#ifdef __cplusplus
int8_t vf1(struct s_143171380_1 *a2, uint64_t a3); int8_t vf2(struct s_1431713c0_1 *a2, struct s_143171450_2 *a3, struct s_143171450_3 *a4); struct class_1463d0cb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0cb0) == 16, "");
#define FD_FIELDS_class_1463d0cd0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            uint32_t f0x24_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1463d0cd0 { union { struct class_1463d0cd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0cd0 
#ifdef __cplusplus
int32_t vf1(uint64_t a2, struct s_143171020_2 *a3); int32_t vf2(uint64_t a2, struct s_143171160_2 *a3); struct class_1463d0cd0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0cd0) == 40, "");
#define FD_FIELDS_class_1463d0cf0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint8_t _pad_0x32[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[20]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_1463d0cf0 { union { struct class_1463d0cf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0cf0 
#ifdef __cplusplus
struct class_1463d0cf0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0cf0) == 56, "");
struct s_143171020_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143171020_2) == 24, "");
struct s_143171160_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143171160_2) == 24, "");
struct s_143171380_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143171380_1) == 24, "");
struct s_143171380_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143171380_32) == 88, "");
struct s_1431713c0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431713c0_1) == 24, "");
struct s_143171430_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143171430_0) == 50, "");
struct s_143171450_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143171450_2) == 24, "");
struct s_143171450_3 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143171450_3) == 24, "");
struct s_1431715f0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431715f0_2) == 24, "");
struct s_143171640_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143171640_2) == 24, "");
struct s_143171640_3 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143171640_3) == 24, "");
struct s_143171910_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143171910_2) == 24, "");
struct s_143171980_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143171980_2) == 24, "");
struct s_143171c40_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143171c40_2) == 92, "");
struct s_143171e40_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143171e40_2) == 92, "");
struct s_143171e40_3 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143171e40_3) == 24, "");
#define s_143171c40_33 class_14631d910
#define s_143171e40_33 class_14631d910
#define s_143171980_34 class_146628a10

struct class_1463d0c50;
struct class_1463d0c70;
struct class_1463d0c90;
struct class_1463d0cb0;
struct class_1463d0cd0;
struct class_1463d0cf0;
struct class_14659e650;
struct s_14129ad60_32;
struct s_143171020_2;
struct s_143171160_2;
struct s_143171380_1;
struct s_1431713c0_1;
struct s_143171430_0;
struct s_1400682f0_33;
struct s_143171450_2;
struct s_143171450_3;
struct s_1431715f0_2;
struct s_140001830_35;
struct s_143171640_2;
struct s_143171640_3;
struct s_143171910_2;
struct s_143171980_2;
struct s_143171c40_2;
struct s_143171e40_2;
struct s_143171e40_3;

extern const v256_t g_14616bd20;
extern const v256_t g_14616bd40;
extern const uint8_t g_1463d0c50[];
extern const uint8_t g_1463d0c70[];
extern const uint8_t g_1463d0c90[];
extern const uint8_t g_1463d0cb0[];
extern const uint8_t g_1463d0cd0[];
extern const uint8_t g_1463d0cf0[];
extern uint64_t g_146abed48;
extern uint64_t g_146abee08;
extern uint64_t g_146abeff0;
extern uint64_t g_146abf4e8;
extern uint64_t g_146abf588;
extern uint64_t g_146abf710;
extern uint64_t g_146abf8e8;

struct class_1463d0cf0 *sub_143170d60(void);
void sub_143170db0(uint64_t a1, struct class_1463d0cf0 *a2);
struct class_14659e650 *class_1463d0cf0__vf1(void);
void *sub_143170f20(void *a1, uint16_t a2, uint32_t a3);
void sub_143170f40(struct s_143170f40_0 *a1);
struct class_1463d0cd0 *sub_143170fb0(void);
void sub_143170fe0(uint64_t a1, struct class_1463d0cd0 *a2);
struct class_14659e650 *class_1463d0cd0__vf3(void);
struct class_1463d0cb0 *sub_143171320(void);
void sub_143171350(uint64_t a1, struct class_1463d0cb0 *a2);
struct class_14659e650 *class_1463d0cb0__vf3(void);
uint64_t sub_143171430(struct s_143171430_0 *a1, uint32_t a2);
void sub_143171450(struct s_143171450_0 *a1, void *a2, struct s_143171450_2 *a3, struct s_143171450_3 *a4);
struct class_1463d0c90 *sub_143171550(void);
void sub_143171580(uint64_t a1, struct class_1463d0c90 *a2);
int8_t class_1463d0c90__vf1(uint64_t a1, uint64_t a2, struct s_1431715f0_2 *a3, struct s_1431715f0_3 *a4);
struct class_14659e650 *class_1463d0c90__vf3(void);
struct class_1463d0c70 *sub_1431717b0(void);
void sub_1431717e0(uint64_t a1, struct class_1463d0c70 *a2);
struct class_14659e650 *class_1463d0c70__vf3(void);
struct class_1463d0c50 *sub_143171b70(void);
void sub_143171ba0(uint64_t a1, struct class_1463d0c50 *a2);
struct class_14659e650 *class_1463d0c50__vf3(void);
struct class_14659e650 *sub_143172040(void);
void sub_143172050(uint64_t a1, struct s_143170f40_0 *a2);

#ifdef __cplusplus
}
#endif
