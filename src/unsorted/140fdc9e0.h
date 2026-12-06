#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fdcf90_0 s_1400016d0_33
#define s_140fdd010_1 s_1400016d0_33
#define s_140fdc9e0_32 s_140007210_32
#define s_140fdc9e0_33 s_140003c30_33
#define s_140fdc9e0_34 s_1405f1350_32
#define s_140fdc9e0_36 s_14002e160_33
#define s_140fdc9e0_38 s_1400095a0_32
#define s_140fdc9e0_40 s_140fdc9e0_39
#define s_140fdc9e0_42 s_14003d350_33
#define s_140fdc9e0_43 s_14029af50_34
#define s_140fdc9e0_44 s_140061300_0
#define s_140fdc9e0_45 s_1400778c0_32
#define s_140fdcfd0_32 s_1400778c0_32
#define s_140fdcfd0_33 s_140003c30_33
#define s_140fdd010_32 s_140fdd010_16
#define s_140fdd150_32 s_14021f5d0_32
#define s_140fdd150_33 s_140014c20_0
#define s_140fdd3f0_33 s_140f99670_33
#define s_1451b7bf0_0 s_1400016d0_33

struct s_140fdc9e0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc9e0_35) == 54, "");
struct s_140fdc9e0_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc9e0_37) == 32, "");
struct s_140fdc9e0_39 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc9e0_39) == 376, "");
struct s_140fdc9e0_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc9e0_41) == 40, "");
struct s_140fdc9e0_46 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc9e0_46) == 1096, "");
struct s_140fdc9e0_47 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc9e0_47) == 392, "");
struct s_140fdd010_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1412];
    union { uint32_t f0x58c_32; float f0x58c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd010_0) == 1424, "");
struct s_140fdd010_16 {
    uint8_t _pad_0x0[1716];
    uint32_t f0x6b4_32;
    uint8_t _pad_0x6b8[2];
    uint8_t f0x6ba_8;
    uint8_t _pad_0x6bb[1];
    uint32_t f0x6bc_32;
    uint8_t _pad_0x6c0[22];
    uint8_t f0x6d6_8;
    uint8_t f0x6d7_8;
    uint32_t f0x6d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd010_16) == 1756, "");
struct s_140fdd3f0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd3f0_32) == 1096, "");
#define s_140fdc9e0_0 class_14653e240
#define s_140fdd150_0 class_14653e240

#define s_140fdc9e0_0 class_14653e240
struct class_14653e240;
struct s_1400016d0_33;
struct s_140fdd010_0;
struct s_1400016d0_33;
#define s_140fdd150_0 class_14653e240
struct class_14653e240;
struct s_1400016d0_33;

extern uint8_t g_1492e1538[];
extern uint8_t g_1492e1558[];
extern uint8_t g_1492e1566;
extern uint8_t g_1492e1567;
extern uint8_t g_1492e1568;
extern uint32_t g_1492e1570;

uint64_t sub_140fdc9e0(struct s_140fdc9e0_0 *a1, uint64_t a2, uint64_t a3);
int32_t sub_140fdcf90(struct s_140fdcf90_0 *a1);
int8_t sub_140fdcfd0(uint32_t a1);
void sub_140fdd010(struct s_140fdd010_0 *a1, struct s_140fdd010_1 *a2);
void sub_140fdd140(struct s_1451b7bf0_0 *a1, uint128_t a2, uint8_t a3, uint64_t a4);
uint64_t sub_140fdd150(struct s_140fdd150_0 *a1);
int32_t sub_140fdd3f0(void *a1);

#ifdef __cplusplus
}
#endif
