#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140686e30_32 s_1400016d0_33
#define s_140687f10_0 s_1400016d0_33
#define s_1406885b0_32 s_1400016d0_33
#define s_1406886f0_2 s_1400016d0_33
#define s_1406868c0_32 s_1401cd480_32
#define s_140686af0_33 s_1401cd480_32
#define s_140687010_36 s_1401cd480_32
#define s_140688820_32 s_1401cd480_32
#define s_140686620_2 s_1400f0f10_33
#define s_140686650_33 s_140068c00_35
#define s_140686650_34 s_140001440_32
#define s_140686af0_32 s_140026960_0
#define s_140686e30_36 s_140026960_0
#define s_140687010_1 s_140001550_33
#define s_140687010_34 s_140687010_33
#define s_140687eb0_1 s_1400668b0_32
#define s_140688020_32 s_140001440_34
#define s_140688160_2 s_140051d40_34
#define s_140688160_32 s_140003c30_33
#define s_140688250_33 s_1401f6780_50
#define s_140688250_35 s_14001b020_1
#define s_140688250_36 s_14001b020_1
#define s_1406885b0_0 s_1400c87d0_33
#define s_1406886f0_32 s_140090e10_37
#define s_1406886f0_33 s_140003c30_33

#define FD_SLOTS_class_14633fae0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14633fae0_vtbl { FD_SLOTS_class_14633fae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633fae0_vtbl) == 24, "");
#define FD_SLOTS_class_14633fb00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14633fb00_vtbl { FD_SLOTS_class_14633fb00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633fb00_vtbl) == 24, "");
#define FD_SLOTS_class_146340920 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146340920_vtbl { FD_SLOTS_class_146340920 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340920_vtbl) == 24, "");
#define FD_SLOTS_class_146340940 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146340940_vtbl { FD_SLOTS_class_146340940 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340940_vtbl) == 24, "");
#define FD_FIELDS_class_14633fae0 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_14633fae0 { union { struct class_14633fae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633fae0 
#ifdef __cplusplus
struct class_14633fae0 * deleting_dtor(uint32_t a2); void * vf1(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633fae0) == 40, "");
#define FD_FIELDS_class_14633fb00 \
    uint32_t f0x8_32; \
    union { uint32_t f0xc_32; float f0xc_f32; }; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t f0x14_8; \
    uint8_t f0x15_8; \
    uint8_t f0x16_8; \
    uint8_t _pad_0x17[5]; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_14633fb00 { union { struct class_14633fb00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633fb00 
#ifdef __cplusplus
int8_t sub_140687eb0(struct s_1400668b0_32 *a2); int8_t sub_140688250(void *a2, void *a3, void *a4, uint64_t a5); struct class_14633fb00 * ctor(); void * vf1(void *a2, struct s_140687d90_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633fb00) == 32, "");
#define FD_FIELDS_class_146340920 \
    uint8_t _pad_0x8[16];
struct class_146340920 { union { struct class_146340920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146340920 
#ifdef __cplusplus
void * vf1(void *a2, struct s_1400f0f10_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146340920) == 24, "");
#define FD_FIELDS_class_146340940 \
    uint8_t _pad_0x8[16];
struct class_146340940 { union { struct class_146340940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146340940 
#ifdef __cplusplus
void * vf1(void *a2, struct s_1406885b0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146340940) == 24, "");
struct s_140686650_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140686650_1) == 41, "");
struct s_140686e30_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[360];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140686e30_34) == 432, "");
struct s_140686e30_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[6];
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140686e30_35) == 56, "");
struct s_140686e30_37 {
    uint8_t _pad_0x0[340];
    uint16_t f0x154_16;
    uint8_t _pad_0x156[50];
    uint16_t f0x188_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140686e30_37) == 394, "");
struct s_140687010_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140687010_32) == 40, "");
struct s_140687010_33 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140687010_33) == 85, "");
struct s_140687010_35 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140687010_35) == 48, "");
struct s_140687d90_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140687d90_2) == 41, "");
struct s_140687f10_32 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140687f10_32) == 4296, "");
struct s_140687f10_33 {
    uint8_t _pad_0x0[385];
    uint8_t f0x181_8;
    uint8_t _pad_0x182[1366];
    uint64_t f0x6d8_64;
    uint16_t f0x6e0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140687f10_33) == 1762, "");
struct s_140688250_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140688250_32) == 24, "");
struct s_1406885b0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406885b0_1) == 56, "");
#define s_140688250_34 class_1462e68f0
#define s_140686650_32 class_146303640
#define s_140688250_0 class_14633fb00
#define s_140686e30_33 class_1463e5de0
#define s_140686650_0 class_146528800
#define s_1406868c0_0 class_146528800
#define s_140686af0_0 class_146528800
#define s_140687010_0 class_146528800
#define s_140688820_0 class_146528800

struct class_14633fae0;
struct class_14633fb00;
struct class_146340920;
struct class_146340940;
struct s_1400f0f10_33;
#define s_140686650_0 class_146528800
struct class_146528800;
struct s_140686650_1;
#define s_1406868c0_0 class_146528800
struct class_146528800;
#define s_140686af0_0 class_146528800
struct class_146528800;
#define s_140687010_0 class_146528800
struct class_146528800;
struct s_140001550_33;
struct s_140687d90_2;
struct s_1400668b0_32;
struct s_1400016d0_33;
struct s_140051d40_34;
struct s_1400c87d0_33;
struct s_1406885b0_1;
struct s_1400016d0_33;
#define s_140688820_0 class_146528800
struct class_146528800;
#define s_143ae6570_0 class_146528800
struct class_146528800;

extern uint8_t g_147c22880[];
extern uint64_t g_147c22888;
extern uint32_t g_147c22980;
extern uint64_t g_147c22988;
extern uint32_t g_149a6309c;

void sub_140686650(struct s_140686650_0 *a1, struct s_140686650_1 *a2);
void *sub_140686700(uint64_t a1);
int8_t sub_1406868c0(struct s_1406868c0_0 *a1);
int32_t sub_140686ad0(uint64_t a1);
uint64_t sub_140686af0(struct s_140686af0_0 *a1, void *a2);
float sub_140686df0(uint64_t a1);
void sub_140686e30(uint64_t a1, void *a2);
uint64_t sub_140687010(struct s_140687010_0 *a1, struct s_140687010_1 *a2);
int8_t sub_140687ea0(struct s_140687f10_0 *a1, void *a2);
int8_t sub_140687f10(struct s_140687f10_0 *a1, float a2, void *a3);
void *sub_140688020(void *a1, void *a2);
void sub_140688160(void *a1, void *a2, struct s_140688160_2 *a3);
int8_t sub_140688220(uint32_t a1);
int32_t sub_1406885b0(struct s_1406885b0_0 *a1, struct s_1406885b0_1 *a2);
void sub_1406886f0(void *a1, void *a2, struct s_1406886f0_2 *a3);
void sub_140688800(uint8_t a1, struct s_143ae6570_0 *a2);
uint64_t sub_140688820(struct s_140688820_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
