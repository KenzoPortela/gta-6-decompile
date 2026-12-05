#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c36840_2 s_1400016d0_33
#define s_140c35620_32 s_1400525e0_35
#define s_140c36840_3 s_140095710_0
#define s_140c36840_32 s_1400cb5a0_34
#define s_140c36840_33 s_1400d0610_32
#define s_140c36840_34 s_1400d2070_32
#define s_140c36250_33 s_140104bc0_38
#define s_140c36c00_34 s_140129050_34
#define s_140c34a60_0 s_140380920_0
#define s_140c34c00_0 s_140380920_0
#define s_140c34c70_0 s_140380920_0
#define s_140c356b0_0 s_140380920_0
#define s_140c34c70_32 s_14038e8e0_0
#define s_140c35830_0 s_14038e8e0_0
#define s_140c35830_32 s_14038e8e0_32
#define s_140c34a60_1 s_140463520_32
#define s_140c35010_0 s_140463520_32
#define s_140c35400_0 s_140463520_32
#define s_140c353c0_0 s_140813260_0
#define s_140c35620_0 s_140825740_0
#define s_140c34a60_32 s_140111840_33
#define s_140c34c70_33 s_140001440_34
#define s_140c34f70_32 s_140001550_32
#define s_140c34f70_33 s_140003a10_33
#define s_140c34f70_34 s_140003fc0_33
#define s_140c35010_33 s_140003340_34
#define s_140c35010_34 s_1400189b0_35
#define s_140c351a0_34 s_1400189b0_35
#define s_140c351a0_35 s_1400189b0_35
#define s_140c35280_33 s_1400189b0_35
#define s_140c35280_35 s_1400189b0_35
#define s_140c35400_32 s_140014650_34
#define s_140c35400_33 s_140014650_34
#define s_140c355a0_32 s_14000b810_32
#define s_140c355d0_32 s_140055dd0_32
#define s_140c35790_32 s_14000b810_32
#define s_140c357f0_32 s_140055dd0_32
#define s_140c35830_1 s_140006c10_32
#define s_140c35ee0_0 s_1401af390_1
#define s_140c35f90_0 s_140c35ee0_0
#define s_140c36250_0 s_140c35ee0_0
#define s_140c35ee0_32 s_1400d0d50_35
#define s_140c36030_34 s_14000b810_32
#define s_140c36250_35 s_140c36250_34
#define s_140c36250_36 s_140c36250_34
#define s_140c36250_37 s_140c36250_34
#define s_140c36a80_33 s_1400189b0_35
#define s_140c36c00_33 s_140014650_34
#define s_140c36e10_0 s_140001550_33
#define s_140c36e10_32 s_1400db110_32
#define s_140c36f80_0 s_140001550_33
#define s_140c36f80_33 s_14000bb80_34
#define s_140825740_0 s_140014650_34
#define s_14522c4d0_1 s_14038e8e0_3
#define s_14038e8e0_3 s_140006c10_32

#define FD_SLOTS_class_1466e1700 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466e1700_vtbl { FD_SLOTS_class_1466e1700 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1700_vtbl) == 40, "");
#define FD_SLOTS_class_1466e1760 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466e1760_vtbl { FD_SLOTS_class_1466e1760 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1760_vtbl) == 40, "");
#define FD_FIELDS_class_1466e1700 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1466e1700 { union { struct class_1466e1700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e1700 
#ifdef __cplusplus
struct class_1463cbeb0 * vf1(); void vf3(struct s_140817c70_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1700) == 24, "");
#define FD_FIELDS_class_1466e1760 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1466e1760 { union { struct class_1466e1760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e1760 
#ifdef __cplusplus
void vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1760) == 24, "");
struct s_140c34ef0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[384];
            uint8_t f0x180_8;
            uint8_t _pad_0x181[3];
            uint8_t f0x184_8;
            uint8_t _pad_0x185[139];
            uint16_t f0x210_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[384];
            uint32_t f0x180_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c34ef0_0) == 530, "");
struct s_140c35010_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c35010_2) == 32, "");
struct s_140c35010_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c35010_32) == 32, "");
struct s_140c351a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c351a0_32) == 32, "");
struct s_140c351a0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c351a0_33) == 32, "");
struct s_140c35280_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c35280_32) == 32, "");
struct s_140c35280_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c35280_34) == 32, "");
struct s_140c35600_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c35600_32) == 80, "");
struct s_140c36030_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c36030_33) == 136, "");
struct s_140c36250_34 {
    uint8_t _pad_0x0[4448];
    uint64_t f0x1160_64;
    uint8_t _pad_0x1168[56];
    uint32_t f0x11a0_32;
    uint8_t _pad_0x11a4[244];
    union { uint32_t f0x1298_32; float f0x1298_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c36250_34) == 4764, "");
struct s_140c36a80_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c36a80_32) == 32, "");
struct s_140c36c00_0 {
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64;
    uint8_t _pad_0x2a8[152];
    uint8_t f0x340_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c36c00_0) == 833, "");
struct s_140c36c00_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c36c00_32) == 80, "");
struct s_140c36f80_32 {
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[12];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[4];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[48];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[512];
    uint32_t f0x3c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c36f80_32) == 972, "");
#define s_140c35f90_32 class_1463e5de0
#define s_140c36250_32 class_1463e5de0
#define s_140c34e00_32 class_146628a10
#define s_140c350c0_32 class_146628a10
#define s_140c36030_32 class_146628a10
#define s_140c36170_32 class_146628a10
#define s_140c36ef0_32 class_146628a10
#define s_140c36c00_1 class_14667eb80

struct class_1463cbeb0;
struct class_1463cc000;
struct class_1466dfd90;
struct class_1466e1700;
struct class_1466e1760;
struct s_140380920_0;
struct s_140463520_32;
struct s_140380920_0;
struct s_140380920_0;
struct s_140c34ef0_0;
struct s_140463520_32;
struct s_140c35010_2;
struct s_140813260_0;
struct s_140463520_32;
struct s_140014650_34;
struct s_140380920_0;
struct s_14038e8e0_0;
struct s_140006c10_32;
struct s_1401af390_1;
struct s_1401af390_1;
struct s_1401af390_1;
struct s_1400016d0_33;
struct s_140095710_0;
#define s_140c36c00_1 class_14667eb80
struct class_14667eb80;
struct s_140001550_33;
struct s_140001550_33;
struct s_140006c10_32;

extern const uint8_t g_1463cbeb0[];
extern const uint8_t g_1463cc000[];
extern const uint8_t g_1466dfd90[];
extern uint64_t g_14a952370;

void sub_140c34a60(struct s_140c34a60_0 *a1, struct s_140c34a60_1 *a2);
void sub_140c34c00(struct s_140c34c00_0 *a1, uint64_t a2);
void sub_140c34c70(struct s_140c34c70_0 *a1, uint64_t a2);
int8_t sub_140c34df0(uint8_t a1);
struct s_140c34ef0_0 *sub_140c34ef0(struct s_140c34ef0_0 *a1);
uint64_t sub_140c35010(struct s_140c35010_0 *a1, uint32_t a2, struct s_140c35010_2 *a3);
void sub_140c353c0(struct s_140c353c0_0 *a1);
uint64_t sub_140c35400(struct s_140c35400_0 *a1);
uint64_t sub_140c35620(struct s_140c35620_0 *a1);
void sub_140c356b0(struct s_140c356b0_0 *a1, struct s_14522c4d0_1 *a2);
void sub_140c35740(void *a1, uint32_t a2);
uint64_t sub_140c357f0(void *a1, uint64_t a2);
void sub_140c35830(struct s_140c35830_0 *a1, struct s_140c35830_1 *a2);
void sub_140c35ee0(struct s_140c35ee0_0 *a1, void *a2, void *a3, void *a4);
void sub_140c35f90(struct s_140c35f90_0 *a1, void *a2, void *a3, void *a4);
void sub_140c36250(struct s_140c36250_0 *a1, void *a2, void *a3, void *a4);
void sub_140c367f0(uint32_t a1);
void sub_140c36840(void *a1, void *a2, struct s_140c36840_2 *a3, struct s_140c36840_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint32_t a8);
void sub_140c36c00(struct class_1463cc000 *a1, struct s_140c36c00_1 *a2);
void sub_140c36e10(struct s_140c36e10_0 *a1, uint32_t a2);
void *sub_140c36ef0(void);
void sub_140c36f80(struct s_140c36f80_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
