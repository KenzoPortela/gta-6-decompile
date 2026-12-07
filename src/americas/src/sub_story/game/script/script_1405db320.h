#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#define s_1405db320_32 s_140090890_32
#define s_1405db430_32 s_140001440_32
#define s_1405db430_34 s_14006d0b0_0
#define s_1405db4a0_33 s_1403225a0_33
#define s_1405db500_32 s_140192b90_32
#define s_1405db500_33 s_14012ac20_32
#define s_1405db500_35 s_140001550_33
#define s_1405db500_37 s_140001440_34
#define s_1405dbd70_32 s_140355ca0_48
#define s_1405dbd70_33 s_140355ca0_48
#define s_1405dbe70_33 s_140127cd0_33
#define s_1405dbf90_33 s_1401cb630_33
#define s_1405dc090_34 s_1405db500_34
#define s_1405dc090_35 s_140001550_33
#define s_1405dc090_36 s_140001550_33
#define s_1405dc090_37 s_1401cb630_33
#define s_144fd4560_0 s_140240e40_0
#define s_145103080_0 s_1400552e0_1

#define FD_SLOTS_class_14631eab0 FD_SLOTS_class_14631ea30
struct class_14631eab0_vtbl { FD_SLOTS_class_14631eab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631eab0_vtbl) == 56, "");
#define FD_SLOTS_class_146627820 FD_SLOTS_class_1465fb480
struct class_146627820_vtbl { FD_SLOTS_class_146627820 } __attribute__((packed));
_Static_assert(sizeof(struct class_146627820_vtbl) == 352, "");
#define FD_FIELDS_class_14631eab0 FD_FIELDS_class_14631ea30 \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32;
struct class_14631eab0 { union { struct class_14631eab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631eab0 
#ifdef __cplusplus
struct class_14631eab0 * ctor(); struct class_14631eab0 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf2(); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631eab0) == 44, "");
#define FD_FIELDS_class_146627820 FD_FIELDS_class_1465fb480
struct class_146627820 { union { struct class_146627820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146627820 
#ifdef __cplusplus
int8_t vf2(); struct class_146627820 * ctor(); struct class_146627820 * deleting_dtor(uint32_t a2); uint64_t vf5(); void dtor(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146627820) == 21494, "");
struct s_1405db430_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405db430_33) == 4232, "");
struct s_1405db4a0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405db4a0_32) == 72, "");
struct s_1405db500_34 {
    uint8_t _pad_0x0[4089];
    uint8_t f0xff9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405db500_34) == 4090, "");
struct s_1405db500_36 {
    uint8_t _pad_0x0[13];
    uint32_t f0xd_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405db500_36) == 17, "");
struct s_1405dbdf0_32 {
    uint8_t _pad_0x0[908];
    uint32_t f0x38c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dbdf0_32) == 912, "");
struct s_1405dbe70_32 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[10];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dbe70_32) == 99, "");
struct s_1405dbf90_0 {
    uint8_t _pad_0x0[1364];
    uint32_t f0x554_32;
    uint64_t f0x558_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dbf90_0) == 1376, "");
struct s_1405dbf90_32 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[424];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dbf90_32) == 520, "");
struct s_1405dc090_32 {
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc090_32) == 904, "");
struct s_1405dc090_33 {
    uint8_t _pad_0x0[266];
    uint16_t f0x10a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc090_33) == 268, "");
struct s_1405dc200_32 {
    uint8_t _pad_0x0[592];
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc200_32) == 596, "");
#define s_1405dbe70_0 class_146627820

struct class_14631eab0;
struct class_146627820;
struct class_146627e80;
struct s_1405dbf90_0;
struct s_140240e40_0;
struct s_1400552e0_1;

extern uint64_t g_147591888;
extern uint8_t g_147593de0[];
extern uint8_t g_147593dec;
extern uint8_t g_147593e8a;
extern uint8_t g_1475946e8;
extern uint64_t g_147594740;
extern uint8_t g_1475947a8[];
extern uint8_t g_147594818[];
extern uint8_t g_14759486c[];
extern v256_t g_1475948a0;
extern uint8_t g_1475948b0[];
extern v256_t g_1475948c0;
extern uint8_t g_1475948d0[];
extern v128_t g_1475948e0;
extern uint64_t g_147594910;
extern uint64_t g_147594918;
extern uint64_t g_147594920;
extern uint64_t g_147594928;
extern uint8_t g_147594a40[];
extern uint64_t g_147594cb4;
extern uint64_t g_147594f10;
extern uint64_t g_14759516c;
extern uint64_t g_1475953c8;
extern uint8_t g_147595624[];
extern uint64_t g_147595880;
extern uint64_t g_147595adc;
extern uint64_t g_147595d38;
extern uint64_t g_147595f94;
extern uint8_t g_1475961f0[];
extern uint8_t g_147596228[];
extern uint8_t g_147596260[];
extern uint32_t g_147596294;
extern uint32_t g_147596298;
extern uint8_t g_1475962a8;
extern uint8_t g_1475962a9;
extern uint8_t g_1478d5448;
extern uint8_t g_147bd1790[];
extern uint32_t g_147bd1794;
extern uint32_t g_147bd1798;
extern uint32_t g_147bd179c;
extern uint32_t g_147bd17a0;
extern uint32_t g_147bd17a4;
extern uint32_t g_147bd17a8;
extern uint32_t g_147bd17b0;
extern uint32_t g_147bd17b4;
extern uint32_t g_147c30e60;
extern uint64_t g_149e25df0;
extern uint64_t g_149e25e80;
extern uint64_t g_149e25e88;
extern uint64_t g_149e25e90;
extern uint64_t g_149e25f28;
extern uint8_t g_149e25f40[];
extern uint64_t g_149e25f48;
extern uint64_t g_149e25f58;
extern uint64_t g_149e25f60;
extern uint64_t g_149e25f68;
extern uint64_t g_149e25f70;
extern uint64_t g_149e25f78;
extern uint64_t g_149e25f80;
extern uint64_t g_149e25f88;
extern uint64_t g_149e25f90;
extern uint64_t g_149e25f98;
extern uint64_t g_149e25fa0;
extern uint64_t g_149e25fa8;
extern uint64_t g_149e25fb0;
extern uint64_t g_149e25fc0;
extern uint32_t g_149e58210;
extern uint8_t g_149e58328;
extern uint8_t g_14a9ed768[];
extern uint8_t g_14aa27b74;
extern uint32_t g_14aa3fca4;
extern uint32_t g_14aaf2fd8;
extern uint32_t g_14aaf303c;
extern uint32_t g_14aaf30e4;

int8_t sub_1405db320(void);
void sub_1405db370(void);
void sub_1405db400(float a1);
int32_t sub_1405db410(void *a1, uint8_t a2);
int8_t sub_1405db430(void);
void sub_1405db500(void);
void sub_1405dbce0(void);
int32_t sub_1405dbcf0(struct class_146627820 *a1);
int8_t sub_1405dbd50(struct class_146627820 *a1);
uint64_t sub_1405dbd70(void *a1);
int8_t sub_1405dbdf0(struct s_144fd4560_0 *a1);
void *sub_1405dbe70(struct class_146627820 *a1, uint8_t a2);
int8_t sub_1405dbf90(struct s_1405dbf90_0 *a1);
void sub_1405dc020(void);
uint64_t sub_1405dc090(void);
void sub_1405dc1f0(struct s_145103080_0 *a1);
void sub_1405dc200(void);
void sub_1405dc4e0(void);

#ifdef __cplusplus
}
#endif
