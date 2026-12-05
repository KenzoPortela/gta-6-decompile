#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c0f450_33 s_1400f2190_33
#define s_140c10260_0 s_140c0f450_34
#define s_140c0f450_35 s_140003fc0_0
#define s_140c0f8e0_33 s_140c0f450_35
#define s_140c0f8e0_35 s_140c0f450_35
#define s_140c0f8e0_37 s_140c0f450_35
#define s_140c10e10_0 s_140c0f450_35
#define s_140c0f450_36 s_140057970_32
#define s_140c0f8e0_34 s_140001830_35
#define s_140c10480_0 s_140055dd0_32
#define s_140c104a0_0 s_14001a900_33
#define s_140c104e0_1 s_1400277e0_0
#define s_140c10d50_33 s_140218690_34
#define s_140c10d50_34 s_140244da0_34
#define s_140c10d50_35 s_140218690_34
#define s_140c10d50_36 s_140244da0_34
#define s_140c10d50_37 s_140218690_34
#define s_140c10e70_32 s_140001830_35
#define s_140c10e70_33 s_140006c10_32
#define s_140c10e70_34 s_14014ede0_33
#define s_140c10e70_35 s_140253370_32
#define s_140c10e70_36 s_140003fc0_0
#define s_140c10e70_37 s_140003a10_33
#define s_140c11250_16 s_140003fc0_0
#define s_140c11250_33 s_140003a10_33
#define s_140c11250_34 s_140003fc0_0
#define s_140c11410_32 s_140057970_32
#define s_140c11410_33 s_140057970_32

#define FD_SLOTS_class_146512100 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146512100_vtbl { FD_SLOTS_class_146512100 } __attribute__((packed));
_Static_assert(sizeof(struct class_146512100_vtbl) == 16, "");
#define FD_SLOTS_class_14652c810 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14652c810_vtbl { FD_SLOTS_class_14652c810 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652c810_vtbl) == 48, "");
#define FD_SLOTS_class_146536ac0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146536ac0_vtbl { FD_SLOTS_class_146536ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146536ac0_vtbl) == 48, "");
#define FD_FIELDS_class_146512100 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[8]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64;
struct class_146512100 { union { struct class_146512100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146512100 
#ifdef __cplusplus
struct class_146512100 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146512100) == 88, "");
#define FD_FIELDS_class_14652c810 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint16_t f0x20_16; \
    uint8_t _pad_0x22[6];
struct class_14652c810 { union { struct class_14652c810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652c810 
#ifdef __cplusplus
struct class_14652c810 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652c810) == 40, "");
#define FD_FIELDS_class_146536ac0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146536ac0 { union { struct class_146536ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146536ac0 
#ifdef __cplusplus
struct class_146536ac0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146536ac0) == 48, "");
struct s_140c0f450_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0f450_32) == 32, "");
struct s_140c0f450_34 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[6];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0f450_34) == 121, "");
struct s_140c0f8e0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0f8e0_2) == 16, "");
struct s_140c0f8e0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint16_t f0xa_16;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0f8e0_32) == 16, "");
struct s_140c0f8e0_36 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[31];
    uint64_t f0x3c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0f8e0_36) == 68, "");
struct s_140c10c20_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[68];
    uint32_t f0x70_32;
    uint8_t f0x74_8;
    uint8_t _pad_0x75[3];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
    uint8_t _pad_0x82[6];
    uint64_t f0x88_64;
    uint16_t f0x90_16;
    uint8_t _pad_0x92[6];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
    uint8_t _pad_0xa2[6];
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
    uint8_t _pad_0xb2[6];
    uint64_t f0xb8_64;
    uint16_t f0xc0_16;
    uint8_t _pad_0xc2[6];
    uint64_t f0xc8_64;
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[22];
    uint32_t f0xe8_32;
    uint8_t f0xec_8;
    uint8_t _pad_0xed[35];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[56];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[3];
    uint64_t f0x154_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c10c20_0) == 348, "");
struct s_140c10d50_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[84];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
    uint8_t f0x65_8;
    uint8_t _pad_0x66[2];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c10d50_0) == 120, "");
struct s_140c10d50_32 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c10d50_32) == 112, "");
struct s_140c11250_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c11250_32) == 32, "");
#define s_140c10800_0 class_1463245e0

struct class_14630bae0;
struct class_1463245e0;
struct class_146324a90;
struct class_146512100;
struct class_14652a450;
struct class_14652c810;
struct class_146536ac0;
struct s_140c0f8e0_2;
struct s_140c0f450_34;
struct s_140055dd0_32;
struct s_14001a900_33;
struct s_1400277e0_0;
#define s_140c10800_0 class_1463245e0
struct class_1463245e0;
struct s_140c10c20_0;
struct s_140c10d50_0;
struct s_140003fc0_0;
struct s_140003fc0_0;

extern const uint8_t g_14630bae0[];
extern const uint8_t g_1463245e0[];
extern const uint8_t g_146511de8[];
extern const uint8_t g_146512100[];
extern const uint8_t g_14652c810[];
extern const uint8_t g_146536ac0[];
extern const uint8_t g_146763f04[];
extern uint8_t g_1499a6b18[];
extern uint32_t g_1499a6b1c;
extern uint64_t g_1499a6b20;
extern uint64_t g_1499a6b28;
extern uint8_t g_14ab6c7f0[];
extern uint64_t g_14ab6c7f8;
extern uint64_t g_14ab6c800;

uint64_t sub_140c0f450(void *a1, void *a2, void *a3, uint32_t a4);
uint64_t sub_140c0f8e0(void *a1, void *a2, struct s_140c0f8e0_2 *a3, void *a4, uint64_t a5, uint32_t a6);
uint64_t sub_140c10260(struct s_140c10260_0 *a1);
void sub_140c10480(struct s_140c10480_0 *a1, uint64_t a2);
void sub_140c10490(uint64_t a1, void *a2);
uint64_t sub_140c104a0(struct s_140c104a0_0 *a1);
void sub_140c104e0(uint64_t a1, struct s_140c104e0_1 *a2);
void sub_140c10800(struct s_140c10800_0 *a1);
uint64_t sub_140c10850(uint64_t a1, uint32_t a2);
uint64_t sub_140c10880(uint64_t a1, uint32_t a2);
void sub_140c10b30(uint64_t a1, struct class_14630bae0 *a2);
void sub_140c10c20(struct s_140c10c20_0 *a1);
void sub_140c10d50(struct s_140c10d50_0 *a1);
void sub_140c10e10(struct s_140c10e10_0 *a1, uint32_t a2);
int32_t sub_140c10e70(void *a1, void *a2, void *a3);
struct s_140c11250_16 *sub_140c11250(void *a1, void *a2, void *a3);
void sub_140c11410(uint32_t a1);

#ifdef __cplusplus
}
#endif
