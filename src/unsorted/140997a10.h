#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140997a10_32 s_1400016d0_33
#define s_140998110_32 s_1400016d0_33
#define s_1409981c0_32 s_1400016d0_33
#define s_1409988b0_33 s_1400016d0_33
#define s_140997fe0_0 s_140030170_0
#define s_140998240_0 s_140030170_0
#define s_1409985b0_0 s_140030170_0
#define s_140998460_32 s_140034e90_1
#define s_140997ec0_0 s_14004cfa0_32
#define s_1409980c0_0 s_140066dc0_0
#define s_140998240_33 s_140129050_34
#define s_140997a10_0 s_1402bbcf0_0
#define s_140998110_0 s_1402bbcf0_0
#define s_1409981c0_0 s_1402bbcf0_0
#define s_140998500_0 s_14046adc0_0
#define s_140998010_0 s_14046d2f0_1
#define s_1409988b0_0 s_1405185e0_0
#define s_140997de0_0 s_14094b290_0
#define s_140998460_0 s_14094b690_0
#define s_140997f20_0 s_14004d0b0_0
#define s_140997f70_0 s_140070840_0
#define s_1409981c0_33 s_1405758b0_33
#define s_140998750_0 s_140998340_0
#define s_140998340_32 s_1400189b0_35
#define s_140998750_33 s_140998340_32
#define s_140998340_33 s_1400189b0_35
#define s_140998750_32 s_140998340_33
#define s_140998600_32 s_140001440_32
#define s_1409988b0_32 s_140001550_32
#define s_1409988b0_34 s_140003a10_33
#define s_1409988b0_35 s_140003a10_33
#define s_1409988b0_36 s_140003a10_33
#define s_1409988b0_37 s_140003a10_33
#define s_1409988b0_38 s_140003a10_33
#define s_1404864c0_0 s_140457040_0
#define s_14087b200_1 s_1400016d0_33
#define s_144e6da60_0 s_14094b2a0_0
#define s_1452660a0_0 s_1404251e0_0

struct s_140997e40_0 {
    uint8_t _pad_0x0[9692];
    uint32_t f0x25dc_32;
    uint8_t f0x25e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997e40_0) == 9697, "");
struct s_140997f40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[10];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[1];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997f40_0) == 29, "");
struct s_140998340_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[40];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[92];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998340_0) == 280, "");
struct s_1409983c0_0 {
    uint8_t _pad_0x0[17536];
    uint8_t f0x4480_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409983c0_0) == 17537, "");
struct s_1409983f0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409983f0_0) == 16, "");
struct s_1409983f0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409983f0_32) == 24, "");
struct s_140998600_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998600_0) == 16, "");
struct s_140998750_34 {
    uint8_t _pad_0x0[448];
    uint8_t f0x1c0_8;
    uint8_t _pad_0x1c1[3];
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998750_34) == 456, "");
#define s_140998240_32 class_14667eb80

struct class_146209118;
struct s_140457040_0;
struct s_1400016d0_33;
struct s_1402bbcf0_0;
struct s_14094b290_0;
struct s_140997e40_0;
struct s_14004cfa0_32;
struct s_14004d0b0_0;
struct s_140997f40_0;
struct s_140070840_0;
struct s_140030170_0;
struct s_14046d2f0_1;
struct s_140066dc0_0;
struct s_1402bbcf0_0;
struct s_1402bbcf0_0;
struct s_140030170_0;
struct s_140998340_0;
struct s_1409983c0_0;
struct s_1409983f0_0;
struct s_14094b690_0;
struct s_14046adc0_0;
struct s_140030170_0;
struct s_140998600_0;
struct s_140998340_0;
struct s_1405185e0_0;
struct s_14094b2a0_0;
struct s_1404251e0_0;

void sub_140997a10(struct s_140997a10_0 *a1, uint8_t a2);
void sub_140997dc0(struct s_144e6da60_0 *a1);
void sub_140997de0(struct s_140997de0_0 *a1);
void sub_140997df0(struct s_140998110_0 *a1);
uint64_t sub_140997e00(struct class_146209118 *a1);
void sub_140997e40(struct s_140997e40_0 *a1);
void sub_140997e60(struct s_1452660a0_0 *a1);
void sub_140997e90(void *a1);
void sub_140997eb0(void *a1);
void sub_140997ec0(struct s_140997ec0_0 *a1, void *a2);
void sub_140997f20(struct s_140997f20_0 *a1);
void sub_140997f40(struct s_140997f40_0 *a1);
void sub_140997f70(struct s_140997f70_0 *a1, void *a2);
int32_t sub_140997fe0(struct s_140997fe0_0 *a1);
int32_t sub_140998010(struct s_140998010_0 *a1);
void sub_1409980c0(struct s_1409980c0_0 *a1);
void sub_140998110(struct s_140998110_0 *a1, uint64_t a2, void *a3);
void sub_1409981c0(struct s_1409981c0_0 *a1, void *a2);
uint64_t sub_140998240(struct s_140998240_0 *a1);
void sub_1409982d0(void *a1);
void sub_140998340(struct s_140998340_0 *a1);
void sub_1409983c0(struct s_1409983c0_0 *a1, void *a2);
uint64_t sub_1409983f0(struct s_1409983f0_0 *a1, void *a2, uint8_t a3);
void sub_140998460(struct s_140998460_0 *a1);
void sub_140998500(struct s_140998500_0 *a1, struct s_14087b200_1 *a2, uint8_t a3);
void *sub_1409985b0(struct s_1409985b0_0 *a1, struct s_1404864c0_0 *a2);
void sub_140998600(struct s_140998600_0 *a1, uint8_t a2);
void sub_140998750(struct s_140998750_0 *a1, float a2);
uint64_t sub_1409988b0(struct s_1409988b0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
