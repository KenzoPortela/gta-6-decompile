#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_1404a6e60_0 s_14018e5b0_0
#define s_1404a7070_0 s_14018e5b0_0
#define s_1404a7310_0 s_14018e5b0_0
#define s_1404a8200_0 s_14018e5b0_0
#define s_1404a8670_0 s_14018e5b0_0
#define s_1404a7ed0_0 s_140221bf0_33
#define s_1404a7ee0_0 s_140221bf0_33
#define s_1404a77b0_2 s_1404674d0_2
#define s_1404a6920_32 s_140086070_32
#define s_1404a6920_33 s_140164480_33
#define s_1404a6920_34 s_140164480_33
#define s_1404a69d0_32 s_140462760_32
#define s_1404a69d0_33 s_140164480_33
#define s_1404a6c80_1 s_140118050_0
#define s_1404a6e60_33 s_14018d860_45
#define s_1404a8200_32 s_1404a7070_32
#define s_1404a8670_32 s_1404a7070_32
#define s_1404a7070_33 s_14018d860_45
#define s_1404a8200_33 s_1404a7070_33
#define s_1404a8670_33 s_1404a7070_33
#define s_1404a8200_34 s_1404a7070_34
#define s_1404a8670_34 s_1404a7070_34
#define s_1404a72b0_32 s_140086070_32
#define s_1404a7310_2 s_140094bc0_1
#define s_1404a7310_32 s_140094bc0_1
#define s_1404a7310_33 s_140094bc0_1
#define s_1404a7560_32 s_140095710_34
#define s_1404a77b0_32 s_1401279b0_32
#define s_1404a7ad0_0 s_1401279b0_32
#define s_1404a7ad0_32 s_140001550_32
#define s_1404a7ad0_34 s_140003a10_33
#define s_1404a7fb0_1 s_14007c4d0_32
#define s_1404a8520_32 s_140001440_32
#define s_1404a8520_33 s_140086070_32
#define s_1404a8570_32 s_140001440_32
#define s_1404a8570_33 s_140051d40_34
#define s_1404a8570_35 s_1400668b0_32
#define s_1404a85e0_32 s_140001440_32
#define s_1404a8670_35 s_1401279b0_32
#define s_14513ccb0_0 s_1409d8bb0_32

#define FD_SLOTS_class_14662a940 FD_SLOTS_class_1466309d0
struct class_14662a940_vtbl { FD_SLOTS_class_14662a940 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662a940_vtbl) == 368, "");
#define FD_SLOTS_class_146639790 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf15;
struct class_146639790_vtbl { FD_SLOTS_class_146639790 } __attribute__((packed));
_Static_assert(sizeof(struct class_146639790_vtbl) == 128, "");
#define FD_FIELDS_class_14662a940 FD_FIELDS_class_1466309d0
struct class_14662a940 { union { struct class_14662a940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662a940 
#ifdef __cplusplus
float vf42(); int8_t vf43(); struct class_14662a940 * ctor(uint64_t a2); struct class_14662a940 * deleting_dtor(uint32_t a2); struct s_1404a7060_16 * vf41(); uint64_t vf2(); void * vf37(void *a2); void * vf39(void *a2); void * vf40(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662a940) == 1640, "");
#define FD_FIELDS_class_146639790 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64;
struct class_146639790 { union { struct class_146639790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146639790 
#ifdef __cplusplus
struct class_146639790 * ctor(uint64_t a2, uint32_t a3); struct class_146639790 * deleting_dtor(uint32_t a2); struct s_140007b80_0 * vf4(struct s_140007b80_0 *a2); uint128_t vf2(void *a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146639790) == 64, "");
struct s_1404a6e60_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[19];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a6e60_32) == 85, "");
struct s_1404a6e60_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[4];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[11];
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint8_t _pad_0x3c[4];
            union { uint32_t f0x40_32; float f0x40_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
            uint8_t _pad1_0x1c[4];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a6e60_34) == 68, "");
struct s_1404a7060_16 {
    uint8_t _pad_0x0[1500];
    uint32_t f0x5dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a7060_16) == 1504, "");
struct s_1404a7070_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a7070_32) == 104, "");
struct s_1404a7070_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint64_t f0x4_64;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[28];
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[31];
            uint64_t f0x4c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a7070_34) == 84, "");
struct s_1404a7560_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a7560_0) == 80, "");
struct s_1404a78e0_32 {
    uint8_t _pad_0x0[1560];
    uint32_t f0x618_32;
    uint8_t _pad_0x61c[20];
    uint16_t f0x630_16;
    uint8_t _pad_0x632[7];
    uint8_t f0x639_8;
    uint8_t f0x63a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a78e0_32) == 1595, "");
struct s_1404a7ad0_1 {
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint32_t f0x150_32;
    uint8_t _pad_0x154[284];
    uint16_t f0x270_16;
    uint16_t f0x272_16;
    uint16_t f0x274_16;
    uint8_t f0x276_8;
    uint8_t _pad_0x277[1];
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint8_t _pad_0x288[4];
    uint32_t f0x28c_32;
    uint8_t _pad_0x290[20];
    uint32_t f0x2a4_32;
    uint8_t _pad_0x2a8[64];
    uint64_t f0x2e8_64;
    uint8_t _pad_0x2f0[16];
    uint32_t f0x300_32;
    uint8_t _pad_0x304[8];
    uint32_t f0x30c_32;
    uint32_t f0x310_32;
    uint32_t f0x314_32;
    uint32_t f0x318_32;
    uint32_t f0x31c_32;
    uint32_t f0x320_32;
    uint8_t _pad_0x324[84];
    uint8_t f0x378_8;
    uint8_t _pad_0x379[19];
    uint32_t f0x38c_32;
    uint8_t f0x390_8;
    uint8_t _pad_0x391[5];
    uint8_t f0x396_8;
    uint8_t f0x397_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a7ad0_1) == 920, "");
struct s_1404a7ad0_33 {
    uint8_t _pad_0x0[1516];
    uint32_t f0x5ec_32;
    uint8_t _pad_0x5f0[67];
    uint8_t f0x633_8;
    uint8_t _pad_0x634[6];
    uint8_t f0x63a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a7ad0_33) == 1595, "");
struct s_1404a7dc0_0 {
    uint8_t _pad_0x0[1512];
    uint32_t f0x5e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a7dc0_0) == 1516, "");
struct s_1404a7ea0_0 {
    uint8_t _pad_0x0[1588];
    uint8_t f0x634_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a7ea0_0) == 1589, "");
struct s_1404a7f50_0 {
    uint8_t _pad_0x0[1589];
    uint8_t f0x635_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a7f50_0) == 1590, "");
struct s_1404a7f80_0 {
    uint8_t _pad_0x0[1590];
    uint8_t f0x636_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a7f80_0) == 1591, "");
struct s_1404a84c0_32 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[14360];
    uint64_t f0x3850_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a84c0_32) == 14424, "");
struct s_1404a8570_34 {
    uint8_t _pad_0x0[14416];
    uint64_t f0x3850_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a8570_34) == 14424, "");
#define s_1404a78e0_1 class_1465f4550
#define s_1404a78e0_0 class_1465f7e20
#define s_1404a7a60_0 class_1465f7e20
#define s_1404a7680_0 class_1465fb480
#define s_1404a77b0_1 class_1465fb480
#define s_1404a6920_0 class_14662a940
#define s_1404a6c30_0 class_1466309d0

struct class_1461d7680;
struct class_14662a940;
struct class_1466309d0;
struct class_146639790;
struct s_140118050_0;
struct s_1404a7060_16;
struct s_14018e5b0_0;
struct s_140094bc0_1;
struct s_1404a7560_0;
#define s_1404a7680_0 class_1465fb480
struct class_1465fb480;
#define s_1404a77b0_1 class_1465fb480
struct class_1465fb480;
struct s_1404674d0_2;
#define s_1404a78e0_0 class_1465f7e20
struct class_1465f7e20;
#define s_1404a78e0_1 class_1465f4550
struct class_1465f4550;
#define s_1404a7a60_0 class_1465f7e20
struct class_1465f7e20;
struct s_1401279b0_32;
struct s_1404a7ad0_1;
struct s_1404a7dc0_0;
struct s_1404a7ea0_0;
struct s_140221bf0_33;
struct s_140221bf0_33;
struct s_1404a7f50_0;
struct s_1404a7f80_0;
struct s_14007c4d0_32;
struct s_1409776a0_0;
struct s_1409d8bb0_32;

extern uint32_t g_14764e82c;
extern uint8_t g_149e585d0[];
extern uint8_t g_149e585d2[];
extern uint8_t g_149e585d4[];
extern uint8_t g_149e68a1c[];

uint64_t sub_1404a6920(struct class_14662a940 *a1);
void sub_1404a6c30(struct class_1466309d0 *a1);
void sub_1404a6c80(struct s_1409776a0_0 *a1, struct s_1404a6c80_1 *a2, uint128_t a3);
int32_t sub_1404a72c0(struct s_1404a7310_0 *a1, uint64_t a2, struct s_1404a7310_2 *a3, void *a4, uint64_t a5);
int32_t sub_1404a7310(struct s_1404a7310_0 *a1, uint64_t a2, struct s_1404a7310_2 *a3, uint64_t a4, uint8_t a5);
uint64_t sub_1404a7540(void);
uint64_t sub_1404a7550(void);
int8_t sub_1404a7560(struct s_1404a7560_0 *a1);
uint64_t sub_1404a7570(void);
void *class_1461d7390__vf7(uint64_t a1, void *a2);
void *class_14662e450__vf7(uint64_t a1, void *a2);
void *class_14662f420__vf7(uint64_t a1, void *a2);
int32_t sub_1404a75b0(struct s_1404a7680_0 *a1, uint64_t a2, struct s_14513ccb0_0 *a3, uint64_t a4);
void *sub_1404a7680(struct s_1404a7680_0 *a1, uint64_t a2, uint64_t a3);
void *sub_1404a77b0(uint64_t a1, struct s_1404a77b0_1 *a2, struct s_1404a77b0_2 *a3);
void sub_1404a78e0(struct s_1404a78e0_0 *a1, struct s_1404a78e0_1 *a2, uint64_t a3, uint64_t a4);
uint64_t sub_1404a7a60(struct s_1404a7a60_0 *a1);
uint64_t sub_1404a7ab0(void *a1);
void sub_1404a7ad0(struct s_1404a7ad0_0 *a1, struct s_1404a7ad0_1 *a2, uint8_t a3);
void sub_1404a7dc0(struct s_1404a7dc0_0 *a1, uint32_t a2);
void sub_1404a7de0(void *a1, uint8_t a2);
void sub_1404a7e00(void *a1, uint8_t a2);
void sub_1404a7e20(void *a1, uint32_t a2);
void sub_1404a7e40(void *a1, uint32_t a2);
void sub_1404a7e60(void *a1, uint128_t a2);
void sub_1404a7e80(void *a1, uint128_t a2);
void sub_1404a7ea0(struct s_1404a7ea0_0 *a1, uint32_t a2);
void sub_1404a7ed0(struct s_1404a7ed0_0 *a1);
void sub_1404a7ee0(struct s_1404a7ee0_0 *a1);
void sub_1404a7ef0(void *a1, uint8_t a2);
void sub_1404a7f20(void *a1, void *a2);
void sub_1404a7f50(struct s_1404a7f50_0 *a1, uint32_t a2);
void sub_1404a7f80(struct s_1404a7f80_0 *a1, uint32_t a2);
void sub_1404a7fb0(void *a1, struct s_1404a7fb0_1 *a2);
void sub_1404a8020(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
