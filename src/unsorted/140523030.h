#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140523050_32 s_140001550_32
#define s_140523050_33 s_140003a10_33
#define s_140523050_35 s_140003a10_33
#define s_140523050_37 s_14003d350_38
#define s_140523050_38 s_140003a10_33
#define s_1405234a0_32 s_1400b7600_39
#define s_140523530_33 s_140040120_33
#define s_140523530_34 s_140026960_0
#define s_140523530_35 s_1400065c0_32
#define s_140523530_36 s_1401d7580_32
#define s_140523530_37 s_140040120_33
#define s_140523530_38 s_140026960_0
#define s_140523530_39 s_1401d7580_32
#define s_140523530_40 s_140040120_33
#define s_140523530_41 s_140026960_0
#define s_140523530_42 s_1401d7580_32
#define s_140523530_43 s_140040120_33
#define s_140523530_44 s_140026960_0
#define s_140523530_45 s_1401d7580_32
#define s_140523910_0 s_14014bac0_33
#define s_140523c60_32 s_14003eee0_32
#define s_140523c60_33 s_14020a340_34

#define FD_SLOTS_class_146505580 \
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
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29;
struct class_146505580_vtbl { FD_SLOTS_class_146505580 } __attribute__((packed));
_Static_assert(sizeof(struct class_146505580_vtbl) == 240, "");
#define FD_FIELDS_class_146505580 \
    uint8_t _pad_0x8[74]; \
    uint8_t f0x52_8; \
    uint8_t _pad_0x53[49]; \
    uint8_t f0x84_8; \
    uint8_t _pad_0x85[20]; \
    uint8_t f0x99_8;
struct class_146505580 { union { struct class_146505580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146505580 
#ifdef __cplusplus
int8_t vf1(); int8_t vf14(uint8_t a2); struct class_146505580 * vf0(uint32_t a2); uint64_t vf23(); uint64_t vf26(); void vf11(); void vf25();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146505580) == 154, "");
struct s_140523050_34 {
    uint8_t _pad_0x0[2585];
    uint8_t f0xa19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140523050_34) == 2586, "");
struct s_140523050_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140523050_36) == 24, "");
struct s_140523530_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140523530_32) == 112, "");
struct s_140523910_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2240];
            uint32_t f0x8c0_32;
            uint32_t f0x8c4_32;
            uint64_t f0x8c8_64;
            uint32_t f0x8d0_32;
            uint8_t _pad_0x8d4[16];
            uint32_t f0x8e4_32;
            uint8_t _pad_0x8e8[16];
            uint64_t f0x8f8_64;
            uint8_t _pad_0x900[312];
            uint32_t f0xa38_32;
            uint8_t _pad_0xa3c[572];
            uint64_t f0xc78_64;
            uint64_t f0xc80_64;
            uint64_t f0xc88_64;
            uint64_t f0xc90_64;
            uint64_t f0xc98_64;
            uint64_t f0xca0_64;
            uint64_t f0xca8_64;
            uint64_t f0xcb0_64;
            uint64_t f0xcb8_64;
            uint64_t f0xcc0_64;
            uint64_t f0xcc8_64;
            uint64_t f0xcd0_64;
            uint32_t f0xcd8_32;
            uint32_t f0xcdc_32;
            uint64_t f0xce0_64;
            uint32_t f0xce8_32;
            uint32_t f0xcec_32;
            uint64_t f0xcf0_64;
            uint32_t f0xcf8_32;
            uint32_t f0xcfc_32;
            uint64_t f0xd00_64;
            uint8_t _pad_0xd08[48];
            uint32_t f0xd38_32;
            uint32_t f0xd3c_32;
            uint32_t f0xd40_32;
            uint32_t f0xd44_32;
            uint8_t f0xd48_8;
            uint8_t _pad_0xd49[2];
            uint8_t f0xd4b_8;
            uint8_t f0xd4c_8;
            uint8_t _pad_0xd4d[3];
            uint32_t f0xd50_32;
            uint8_t _pad_0xd54[4];
            uint64_t f0xd58_64;
            uint64_t f0xd60_64;
            uint32_t f0xd68_32;
            uint8_t _pad_0xd6c[8];
            uint32_t f0xd74_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3388];
            uint64_t f0xd3c_64;
            uint8_t _pad1_0xd44[4];
            uint64_t f0xd48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[3404];
            uint32_t f0xd4c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140523910_32) == 3448, "");
struct s_140523910_33 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[4];
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140523910_33) == 192, "");
struct s_140523c60_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140523c60_0) == 33, "");
#define s_140523530_0 class_146501de0

struct class_146501de0;
struct class_146505580;
#define s_140523530_0 class_146501de0
struct class_146501de0;
struct s_14014bac0_33;
struct s_140523c60_0;

uint64_t sub_1405234a0(void *a1, uint16_t a2);
uint64_t sub_1405234d0(uint32_t a1, void *a2);
int8_t sub_140523530(struct s_140523530_0 *a1);
void sub_140523910(struct s_140523910_0 *a1);
void sub_140523c60(struct s_140523c60_0 *a1);

#ifdef __cplusplus
}
#endif
