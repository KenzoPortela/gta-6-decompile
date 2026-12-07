#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140937d40_0 s_1404c3150_0
#define s_140937de0_0 s_1404c3150_0
#define s_140937de0_33 s_1404c3150_33
#define s_140937e50_38 s_1404c3150_33
#define s_140937e50_33 s_1404de1f0_0
#define s_1409379f0_0 s_140014c20_0
#define s_140937e50_0 s_1409379f0_0
#define s_140937cd0_0 s_1409379f0_32
#define s_140937e50_32 s_1409379f0_32
#define s_1409379f0_35 s_140001550_33
#define s_140937c60_32 s_140007de0_32
#define s_140937da0_0 s_1400778c0_32
#define s_140937e30_1 s_140001830_35
#define s_140937e50_34 s_140001550_33
#define s_140937e50_35 s_140073030_34
#define s_140937e50_37 s_140001550_33
#define s_140937e50_39 s_140003fc0_36

#define FD_SLOTS_class_14669ff80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14669ff80_vtbl { FD_SLOTS_class_14669ff80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669ff80_vtbl) == 48, "");
#define FD_FIELDS_class_14669ff80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_14669ff80 { union { struct class_14669ff80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669ff80 
#ifdef __cplusplus
struct class_14669ff80 * deleting_dtor(uint32_t a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669ff80) == 32, "");
struct s_1409379f0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409379f0_1) == 40, "");
struct s_1409379f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[30];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409379f0_32) == 96, "");
struct s_1409379f0_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409379f0_33) == 168, "");
struct s_1409379f0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[88];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409379f0_34) == 145, "");
struct s_140937c20_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140937c20_0) == 114, "");
struct s_140937e30_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140937e30_0) == 120, "");
struct s_140937e50_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140937e50_1) == 144, "");
struct s_140937e50_36 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[66];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140937e50_36) == 96, "");
#define s_140937b90_0 class_146677670
#define s_140937bc0_0 class_146677670
#define s_140937de0_32 class_146677670
#define s_140937e50_2 class_146677670

struct class_146677670;
struct class_14668b620;
struct s_140014c20_0;
struct s_1409379f0_1;
struct s_140937c20_0;
struct s_1409379f0_32;
struct s_1404c3150_0;
struct s_1400778c0_32;
struct s_1404c3150_0;
struct s_140937e30_0;
struct s_140001830_35;
struct s_140014c20_0;
struct s_140937e50_1;
#define s_140937e50_2 class_146677670
struct class_146677670;

extern const uint8_t g_146677670[];
extern const uint8_t g_14669ff80[];
extern uint16_t g_149febad0;
extern uint64_t g_149fedb60;
extern uint8_t g_14abce100;
extern uint64_t g_14abce108;
extern uint8_t g_14abce128[];
extern uint64_t g_14abce130;

uint64_t sub_1409379e0(struct s_1409379f0_0 *a1, struct s_1409379f0_1 *a2);
struct class_146677670 *sub_1409379f0(struct s_1409379f0_0 *a1, struct s_1409379f0_1 *a2);
int8_t sub_140937b80(void *a1);
void sub_140937b90(struct class_146677670 *a1, uint64_t a2, uint64_t a3);
void sub_140937bc0(struct class_146677670 *a1);
int32_t sub_140937c20(struct s_140937c20_0 *a1);
void *sub_140937c60(int32_t a1);
int8_t sub_140937cc0(void *a1);
void *sub_140937cd0(struct s_140937cd0_0 *a1, uint64_t a2);
void sub_140937d40(struct s_140937d40_0 *a1, struct class_146677670 *a2, void *a3);
uint64_t sub_140937d50(void);
struct s_140937da0_0 *sub_140937d70(void);
struct s_140937da0_0 *sub_140937da0(struct s_140937da0_0 *a1);
void *sub_140937dc0(void *a1, uint32_t a2);
void sub_140937de0(struct s_140937de0_0 *a1);
void sub_140937e20(struct s_140937e30_0 *a1, struct s_140937e30_1 *a2);
void sub_140937e30(struct s_140937e30_0 *a1, struct s_140937e30_1 *a2);
void sub_140937e50(struct s_140937e50_0 *a1, struct s_140937e50_1 *a2, struct s_140937e50_2 *a3);

#ifdef __cplusplus
}
#endif
