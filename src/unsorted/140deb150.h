#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140debeb0_0 s_1400016d0_33
#define s_140deccb0_32 s_1400016d0_33
#define s_140dec010_1 s_1401013c0_1
#define s_140dee610_2 s_1401013c0_1
#define s_140deccb0_34 s_1403c84d0_34
#define s_140debd90_0 s_140deb190_32
#define s_140deb190_33 s_140003c30_33
#define s_140dec060_2 s_140deb190_34
#define s_140dec2c0_1 s_140deb190_35
#define s_140dec880_2 s_140deb190_35
#define s_140deb190_36 s_140001440_34
#define s_140deb190_37 s_140462760_32
#define s_140deb190_38 s_140462760_32
#define s_140debd90_1 s_140026970_2
#define s_140debdb0_32 s_140007210_32
#define s_140debf20_0 s_140080cb0_32
#define s_140debf40_33 s_140001440_32
#define s_140dec060_32 s_140001440_34
#define s_140dec060_33 s_1400ff250_0
#define s_140dec060_35 s_140014c60_34
#define s_140dec060_36 s_140dec060_34
#define s_140dec160_0 s_1400056a0_0
#define s_140dec160_1 s_1400155c0_1
#define s_140dec2c0_32 s_140007210_32
#define s_140dec880_0 s_14007c4d0_32
#define s_140dec880_1 s_1405c9a70_37
#define s_140dec880_3 s_140001440_32
#define s_140dec880_32 s_14003db40_0
#define s_140ded9a0_32 s_140003c30_33
#define s_140ded9c0_32 s_140002320_36
#define s_140dee090_0 s_140deda10_0
#define s_140dee500_0 s_140deda10_0
#define s_140dee610_32 s_140001440_34
#define s_140dee610_34 s_140001440_34
#define s_1401ef860_0 s_1401ea720_1
#define s_141160a80_0 s_1400016d0_33
#define s_1454c4680_0 s_1400016d0_33

struct s_140deb190_32 {
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
    uint16_t f0x320_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deb190_32) == 802, "");
struct s_140deb190_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[8];
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t f0x38_8;
            uint8_t _pad_0x39[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deb190_34) == 60, "");
struct s_140deb190_35 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deb190_35) == 216, "");
struct s_140debe20_32 {
    uint8_t _pad_0x0[8856];
    uint64_t f0x2298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140debe20_32) == 8864, "");
struct s_140debf40_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140debf40_32) == 48, "");
struct s_140debf40_34 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140debf40_34) == 488, "");
struct s_140dec060_34 {
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
    uint16_t f0x1f8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dec060_34) == 506, "");
struct s_140dec880_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dec880_33) == 28, "");
struct s_140deccb0_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[328];
            uint16_t f0x150_16;
            uint8_t f0x152_8;
            uint8_t _pad_0x153[141];
            uint64_t f0x1e0_64;
            uint16_t f0x1e8_16;
            uint8_t _pad_0x1ea[6];
            uint64_t f0x1f0_64;
            uint16_t f0x1f8_16;
            uint8_t _pad_0x1fa[150];
            uint64_t f0x290_64;
            uint16_t f0x298_16;
            uint8_t _pad_0x29a[182];
            uint64_t f0x350_64;
            uint8_t _pad_0x358[8];
            uint32_t f0x360_32;
            uint8_t _pad_0x364[28];
            uint64_t f0x380_64;
            uint16_t f0x388_16;
            uint8_t _pad_0x38a[26];
            uint8_t f0x3a4_8;
            uint8_t _pad_0x3a5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[932];
            uint32_t f0x3a4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deccb0_2) == 936, "");
struct s_140deda10_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[2];
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint8_t f0x34_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deda10_0) == 53, "");
struct s_140dee610_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dee610_33) == 136, "");
#define s_140debe50_0 class_1462e6510
#define s_140deb190_0 class_146333ee0
#define s_140deccb0_0 class_146333ee0
#define s_140dee610_0 class_146333ee0
#define s_140dec010_0 class_1463b5c60
#define s_140deccb0_33 class_146699e40

struct class_146333ee0;
struct class_1466c7160;
struct s_1401ea720_1;
struct s_140deb190_32;
struct s_140026970_2;
#define s_140debe50_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_140080cb0_32;
#define s_140dec010_0 class_1463b5c60
struct class_1463b5c60;
struct s_1401013c0_1;
struct s_140deb190_34;
struct s_1400056a0_0;
struct s_1400155c0_1;
struct s_140deb190_35;
struct s_14007c4d0_32;
struct s_1405c9a70_37;
struct s_140deb190_35;
struct s_140001440_32;
struct s_140deccb0_2;
struct s_140deda10_0;
struct s_140deda10_0;
struct s_140deda10_0;
struct s_1401013c0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_149e43e0c;
extern uint32_t g_149e43e10;
extern uint8_t g_149e43e14[];
extern uint8_t g_149e43e18;
extern uint64_t g_149e43e1c;
extern uint64_t g_149e43e24;
extern uint8_t g_149e43e2c;
extern uint32_t g_149e43e30;

void sub_140deb190(struct class_146333ee0 *a1, struct s_140debe50_0 *a2);
int32_t sub_140debd90(struct s_140debd90_0 *a1, struct s_140debd90_1 *a2);
void sub_140debdb0(struct s_141160a80_0 *a1, uint32_t a2, void *a3);
void *sub_140debde0(uint32_t a1, uint64_t a2);
void *sub_140debe20(uint32_t a1, uint64_t a2);
void *sub_140debe50(struct s_140debe50_0 *a1);
void *sub_140debe80(struct s_1454c4680_0 *a1);
int8_t sub_140debeb0(struct s_140debeb0_0 *a1);
int8_t sub_140debf20(struct s_140debf20_0 *a1);
uint64_t sub_140debf40(uint32_t a1, struct s_140dec010_1 *a2, uint32_t a3, void *a4);
void sub_140dec010(struct s_140dec010_0 *a1, struct s_140dec010_1 *a2);
void *sub_140dec060(uint32_t a1, uint32_t a2, struct s_140dec060_2 *a3);
void sub_140dec160(struct s_140dec160_0 *a1, struct s_140dec160_1 *a2, void *a3);
void sub_140dec2c0(struct s_1401ef860_0 *a1, struct s_140dec2c0_1 *a2, void *a3, uint32_t a4, uint8_t a5);
void sub_140dec880(struct s_140dec880_0 *a1, struct s_140dec880_1 *a2, struct s_140dec880_2 *a3, struct s_140dec880_3 *a4);
uint128_t sub_140decc90(void *a1, void *a2);
void sub_140deccb0(struct class_146333ee0 *a1, uint64_t a2, struct s_140deccb0_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6);
int8_t sub_140ded9a0(uint32_t a1);
void *sub_140ded9c0(uint32_t a1);
void sub_140deda10(struct s_140deda10_0 *a1, uint128_t a2, float a3, uint8_t a4);
float sub_140dee090(struct s_140dee090_0 *a1, void *a2);
float sub_140dee500(struct s_140dee500_0 *a1, float a2, float a3, float a4);
int32_t sub_140dee610(struct class_146333ee0 *a1, void *a2, struct s_140dee610_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
