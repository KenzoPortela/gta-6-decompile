#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140eccec0_32 s_1400016d0_33
#define s_140ecd140_32 s_1400016d0_33
#define s_140ecd5b0_32 s_1400016d0_33
#define s_140ecd920_34 s_1400016d0_33
#define s_140ecd9b0_32 s_1400016d0_33
#define s_140ecdbe0_32 s_1400016d0_33
#define s_140ecdd20_32 s_1400016d0_33
#define s_140ecdde0_34 s_1400016d0_33
#define s_140ece3e0_33 s_1400016d0_33
#define s_140ece6d0_32 s_1400016d0_33
#define s_140ecd9b0_33 s_1403fb050_0
#define s_140ecd140_0 s_140a12300_0
#define s_140ecd920_0 s_140a12300_0
#define s_140ecd9b0_0 s_140a12300_0
#define s_140ecdbe0_0 s_140a12300_0
#define s_140ecd5b0_34 s_140e34c50_41
#define s_140ecdde0_36 s_140e34c50_41
#define s_140ecd5b0_40 s_140e34c50_42
#define s_140ecdde0_37 s_140e34c50_42
#define s_140eccea0_32 s_14036c0e0_0
#define s_140eccfb0_1 s_1401aded0_32
#define s_140ecd030_32 s_1403e6e60_35
#define s_140ecd030_33 s_1403e6e60_35
#define s_140ecd140_33 s_1400b3550_56
#define s_140ecd140_34 s_140082570_33
#define s_140ecd140_35 s_140eccfb0_0
#define s_140ecd140_36 s_140082570_33
#define s_140ecd140_37 s_140c2f900_34
#define s_140ecd3d0_32 s_140001440_34
#define s_140ecd460_33 s_140001440_34
#define s_140ecd5b0_35 s_140080cb0_32
#define s_140ecd5b0_36 s_140001440_34
#define s_140ecd5b0_37 s_140001440_34
#define s_140ecd5b0_38 s_140e045a0_34
#define s_140ecd5b0_39 s_140084350_37
#define s_140ecd890_32 s_1407a4c20_32
#define s_140ecd920_32 s_14004cb50_0
#define s_140ecd920_33 s_1400f9c40_32
#define s_140ecd9b0_36 s_1402cac40_0
#define s_140ecdc40_1 s_1400df830_33
#define s_140ecdc40_36 s_140d26d90_32
#define s_140ecdde0_32 s_14000b5b0_33
#define s_140ecdde0_33 s_140001440_34
#define s_140ecdde0_39 s_14000b830_32
#define s_140ecdde0_40 s_1403fa1c0_38
#define s_140ecdde0_41 s_140007210_32
#define s_140ecdde0_43 s_140001440_34
#define s_140ecdde0_44 s_140004330_32
#define s_140ece3e0_1 s_140ece200_2
#define s_140ece200_33 s_14006a130_0
#define s_140ece200_34 s_140001440_34
#define s_140ece3e0_32 s_140001550_32
#define s_140ece3e0_34 s_14000b5b0_33
#define s_140ece3e0_35 s_140003a10_33
#define s_140ece3e0_36 s_140d6a9e0_34
#define s_140ece3e0_37 s_140003a10_33
#define s_140ece6d0_33 s_140082b10_32
#define s_140ece770_0 s_1401af7e0_32
#define s_140ece770_32 s_140001550_32
#define s_140ece770_33 s_140003a10_33

struct s_140eccec0_33 {
    uint8_t _pad_0x0[276];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[28];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eccec0_33) == 312, "");
struct s_140eccfb0_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1484];
    uint32_t f0x6a0_32;
    uint8_t _pad_0x6a4[1230];
    uint8_t f0xb72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eccfb0_0) == 2931, "");
struct s_140ecd460_32 {
    uint8_t _pad_0x0[1436];
    uint8_t f0x59c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecd460_32) == 1437, "");
struct s_140ecd9b0_34 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecd9b0_34) == 1640, "");
struct s_140ecd9b0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecd9b0_35) == 40, "");
struct s_140ecd9b0_37 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[1556];
            uint32_t f0x620_32;
            uint8_t _pad_0x624[12];
            uint32_t f0x630_32;
            uint8_t _pad_0x634[128];
            uint32_t f0x6b4_32;
            uint8_t _pad_0x6b8[2104];
            uint32_t f0xef0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecd9b0_37) == 3828, "");
struct s_140ecdc40_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecdc40_2) == 16, "");
struct s_140ecdc40_32 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecdc40_32) == 1640, "");
struct s_140ecdc40_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecdc40_33) == 40, "");
struct s_140ecdc40_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[164];
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[324];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecdc40_34) == 712, "");
struct s_140ecdc40_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecdc40_35) == 108, "");
struct s_140ecdde0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecdde0_38) == 40, "");
struct s_140ecdde0_42 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[296];
    union { uint32_t f0x130_32; float f0x130_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecdde0_42) == 308, "");
struct s_140ece200_1 {
    uint8_t _pad_0x0[864];
    uint32_t f0x360_32;
    uint8_t _pad_0x364[8];
    uint16_t f0x36c_16;
    uint8_t _pad_0x36e[819];
    uint8_t f0x6a1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ece200_1) == 1698, "");
struct s_140ece200_2 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[24];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ece200_2) == 200, "");
#define s_140eccea0_0 class_1463ca1c0
#define s_140ecd5b0_33 class_1463ca1c0
#define s_140ecdde0_35 class_1463ca1c0
#define s_140ecce30_0 class_1463fba30
#define s_140eccec0_0 class_1463fba30
#define s_140ecd0f0_0 class_1463fba30
#define s_140ecd3d0_0 class_1463fba30
#define s_140ecd460_0 class_1463fba30
#define s_140ecd5b0_0 class_1463fba30
#define s_140ecdd20_0 class_1463fba30
#define s_140ecdde0_0 class_1463fba30
#define s_140ece200_0 class_1463fba30
#define s_140ece200_32 class_1463fba30
#define s_140ecd460_34 class_1463fd650
#define s_140ece3e0_0 class_146519000
#define s_140ece6d0_0 class_146519000

struct class_1463fba30;
struct class_1463fbe50;
#define s_140eccea0_0 class_1463ca1c0
struct class_1463ca1c0;
struct s_140eccfb0_0;
struct s_1401aded0_32;
struct s_140a12300_0;
struct s_140a12300_0;
struct s_140a12300_0;
struct s_140a12300_0;
struct s_1400df830_33;
struct s_140ecdc40_2;
struct s_140ece200_1;
struct s_140ece200_2;
#define s_140ece3e0_0 class_146519000
struct class_146519000;
struct s_140ece200_2;
#define s_140ece6d0_0 class_146519000
struct class_146519000;
struct s_1401af7e0_32;
#define s_14546c920_0 class_1463ca1c0
struct class_1463ca1c0;

extern uint32_t g_14875b974;
extern uint32_t g_14a951c0c;

void sub_140ecce30(struct class_1463fba30 *a1);
int8_t sub_140eccea0(struct s_140eccea0_0 *a1, uint32_t a2);
void sub_140eccec0(struct class_1463fba30 *a1);
int32_t sub_140eccfb0(struct s_140eccfb0_0 *a1, struct s_140eccfb0_1 *a2);
void *sub_140ecd030(struct class_1463fba30 *a1);
void *sub_140ecd0f0(struct class_1463fba30 *a1);
void sub_140ecd140(struct s_140ecd140_0 *a1, uint32_t a2);
void sub_140ecd3d0(struct class_1463fba30 *a1);
void sub_140ecd460(struct class_1463fba30 *a1);
void sub_140ecd5b0(struct class_1463fba30 *a1);
uint64_t sub_140ecd880(struct s_14546c920_0 *a1, uint32_t a2);
int32_t sub_140ecd890(uint16_t a1);
int32_t sub_140ecd8e0(void *a1);
int32_t sub_140ecd920(struct s_140ecd920_0 *a1, struct class_1463fbe50 *a2);
int8_t sub_140ecd9b0(struct s_140ecd9b0_0 *a1);
int32_t sub_140ecdbe0(struct s_140ecdbe0_0 *a1, struct s_140ecdc40_2 *a2);
int8_t sub_140ecdc40(uint32_t a1, struct s_140ecdc40_1 *a2, struct s_140ecdc40_2 *a3);
int8_t sub_140ecdd20(struct class_1463fba30 *a1);
int32_t sub_140ecdde0(struct class_1463fba30 *a1);
void sub_140ece200(struct class_1463fba30 *a1, struct s_140ece200_1 *a2, struct s_140ece200_2 *a3);
void sub_140ece3e0(struct s_140ece3e0_0 *a1, struct s_140ece3e0_1 *a2);
int8_t sub_140ece6d0(struct s_140ece6d0_0 *a1, void *a2);
int8_t sub_140ece770(struct s_140ece770_0 *a1);

#ifdef __cplusplus
}
#endif
