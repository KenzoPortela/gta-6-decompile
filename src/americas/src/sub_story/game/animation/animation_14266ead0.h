#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14266ecd0_32 s_1400016d0_33
#define s_14266ed20_1 s_14266eb70_32
#define s_14266edd0_1 s_14266eb70_32
#define s_14266ed80_1 s_1400535c0_34
#define s_14266edd0_32 s_14003d350_38
#define s_14266edd0_33 s_1400019e0_34
#define s_14266edd0_34 s_140001440_34
#define s_14266ef20_32 s_14000b5b0_33
#define s_14266f310_0 s_1408496e0_0
#define s_14266f630_1 s_1400535c0_34
#define s_14266f6e0_1 s_1400535c0_34
#define s_14266f730_1 s_14057b330_32
#define s_14266f8f0_0 s_140188910_0
#define s_14266f900_1 s_140188910_0
#define s_145b54380_1 s_14266eb70_32

#define FD_SLOTS_class_1462067b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall; \
    fn_t vf10; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall; \
    fn_t vf13; \
    fn_t vf14__purecall;
struct class_1462067b0_vtbl { FD_SLOTS_class_1462067b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462067b0_vtbl) == 120, "");
#define FD_SLOTS_class_146206830 FD_SLOTS_class_1462067b0
struct class_146206830_vtbl { FD_SLOTS_class_146206830 } __attribute__((packed));
_Static_assert(sizeof(struct class_146206830_vtbl) == 120, "");
#define FD_SLOTS_class_146207dd0 FD_SLOTS_class_1462067b0
struct class_146207dd0_vtbl { FD_SLOTS_class_146207dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146207dd0_vtbl) == 120, "");
#define FD_SLOTS_class_146207e70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall;
struct class_146207e70_vtbl { FD_SLOTS_class_146207e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146207e70_vtbl) == 24, "");
#define FD_FIELDS_class_1462067b0 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32;
struct class_1462067b0 { union { struct class_1462067b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462067b0 
#ifdef __cplusplus
int8_t vf13(void *a2); struct class_1462067b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462067b0) == 44, "");
#define FD_FIELDS_class_146206830 FD_FIELDS_class_1462067b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[132]; \
            uint8_t f0xb0_8; \
            uint8_t _pad_0xb1[23]; \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[20]; \
            uint32_t f0xe0_32; \
            uint8_t _pad_0xe4[20]; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[20]; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[20]; \
            uint8_t f0x128_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[156]; \
            uint64_t f0xc8_64; \
        }; \
    };
struct class_146206830 { union { struct class_146206830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146206830 
#ifdef __cplusplus
int32_t vf11(struct s_14266eb70_32 *a2); int32_t vf12(); int32_t vf8(struct s_14266eb70_32 *a2, void *a3); int32_t vf9(struct s_1400535c0_34 *a2, void *a3); struct class_146206830 * ctor(); struct class_146206830 * vf0(uint32_t a2); struct s_1400016d0_33 * vf4(); uint64_t vf5(); void * vf10(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146206830) == 297, "");
#define FD_FIELDS_class_146207dd0 FD_FIELDS_class_1462067b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[40]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint8_t _pad_0x68[8]; \
            uint64_t f0x70_64;  \
            uint8_t _pad_0x78[616]; \
            uint16_t f0x2e0_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[52]; \
            uint64_t f0x60_64; \
        }; \
    };
struct class_146207dd0 { union { struct class_146207dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146207dd0 
#ifdef __cplusplus
int32_t vf11(struct s_14057b330_32 *a2); int32_t vf8(struct s_1400535c0_34 *a2, void *a3); struct class_146207dd0 * ctor(struct s_14266eb70_1 *a2); struct class_146207dd0 * vf0(uint32_t a2); uint64_t vf12(); uint64_t vf4(); uint64_t vf7(void *a2); uint64_t vf9(struct s_1400535c0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146207dd0) == 738, "");
#define FD_FIELDS_class_146207e70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[40]; \
            uint64_t f0x30_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[44]; \
            uint32_t f0x34_32; \
        }; \
    };
struct class_146207e70 { union { struct class_146207e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146207e70 
#ifdef __cplusplus
struct class_146207e70 * deleting_dtor(uint32_t a2); uint64_t vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146207e70) == 56, "");
struct s_14266eb70_1 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14266eb70_1) == 108, "");
struct s_14266eb70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[15];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14266eb70_32) == 52, "");
struct s_14266f0e0_1 {
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[68];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14266f0e0_1) == 297, "");
#define s_14266f0e0_0 class_146206830
#define s_14266ec20_0 class_146207dd0
#define s_14266f900_0 class_146207dd0
#define s_14266ead0_32 class_146628a10
#define s_14266f360_32 class_146628a10
#define s_14266f420_32 class_146628a10

struct class_1462067b0;
struct class_146206830;
struct class_146207dd0;
struct class_146207e70;
struct s_14266eb70_1;
struct s_14266eb70_32;
struct s_1400535c0_34;
struct s_14266eb70_32;
struct s_14266f0e0_1;
struct s_1408496e0_0;
struct s_1400535c0_34;
struct s_1400535c0_34;
struct s_14057b330_32;
struct s_140188910_0;
struct s_140188910_0;
struct s_14266eb70_32;

extern const uint8_t g_146207dd0[];
extern const uint8_t g_146207e50[];
extern const uint8_t g_146207e70[];
extern uint64_t g_1476d5580;

struct class_146207dd0 *sub_14266ead0(struct s_14266eb70_1 *a1);
void sub_14266ec20(struct class_146207dd0 *a1, struct s_145b54380_1 *a2);
int8_t class_146206830__vf1(uint64_t a1, uint32_t a2);
void *class_146206830__vf2(uint64_t a1, void *a2);
void *sub_14266ecc0(uint64_t a1, void *a2);
int32_t sub_14266f0b0(void *a1);
int8_t sub_14266f0e0(struct class_146206830 *a1, struct s_14266f0e0_1 *a2, void *a3);
uint64_t sub_14266f310(struct s_14266f310_0 *a1);
int8_t class_146207dd0__vf1(uint64_t a1, uint32_t a2);
void *class_146207dd0__vf2(uint64_t a1, void *a2);
uint64_t class_146207dd0__vf13(uint64_t a1, void *a2);
int8_t sub_14266f8f0(struct s_14266f8f0_0 *a1);
uint64_t sub_14266f900(struct class_146207dd0 *a1, struct s_14266f900_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
