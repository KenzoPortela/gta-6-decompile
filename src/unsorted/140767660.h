#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140767d20_0 s_1400016d0_33
#define s_140768580_32 s_1400016d0_33
#define s_140767660_0 s_140049600_0
#define s_140767d60_0 s_140049600_0
#define s_140767e60_0 s_140049600_0
#define s_140767fc0_0 s_140049600_0
#define s_1407688a0_0 s_140049600_0
#define s_140767cf0_0 s_140049ac0_35
#define s_140767660_33 s_140424c20_33
#define s_140767660_34 s_140049ac0_32
#define s_140767660_35 s_14004a9e0_33
#define s_140767660_36 s_14003d350_40
#define s_140767660_37 s_140001440_32
#define s_140767cd0_32 s_14001b020_1
#define s_140767d60_32 s_1401af390_1
#define s_140767f60_32 s_140007210_32
#define s_140767f60_33 s_140001550_33
#define s_140768290_0 s_140768020_0
#define s_140768350_0 s_140768020_0
#define s_140768290_1 s_140003ab0_36
#define s_140768840_32 s_140001830_35
#define s_140768870_32 s_140001830_35
#define s_1407688a0_32 s_140001440_32
#define s_1453ba9a0_0 s_140768020_0

struct s_140767660_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140767660_1) == 8, "");
struct s_140767660_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140767660_32) == 1096, "");
struct s_140767f60_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140767f60_1) == 32, "");
struct s_140767fc0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140767fc0_32) == 1096, "");
struct s_140767fc0_33 {
    uint8_t _pad_0x0[2264];
    uint64_t f0x8d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140767fc0_33) == 2272, "");
struct s_140768020_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140768020_0) == 84, "");
struct s_140768580_33 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[116];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140768580_33) == 205, "");
#define s_140768580_0 class_1465fb480

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_140049600_0;
struct s_140767660_1;
struct s_140049ac0_35;
struct s_1400016d0_33;
struct s_140049600_0;
struct s_140049600_0;
struct s_140767f60_1;
struct s_140049600_0;
struct s_140768020_0;
struct s_140768020_0;
struct s_140003ab0_36;
struct s_140768020_0;
#define s_140768580_0 class_1465fb480
struct class_1465fb480;
struct s_140049600_0;
struct s_140768020_0;

void sub_140767660(struct s_140767660_0 *a1, struct s_140767660_1 *a2);
void sub_140767cd0(struct s_140054d50_0 *a1, void *a2);
uint128_t sub_140767cf0(struct s_140767cf0_0 *a1, uint8_t a2);
void sub_140767d20(struct s_140767d20_0 *a1);
void sub_140767d60(struct s_140767d60_0 *a1, uint32_t a2);
int32_t sub_140767e60(struct s_140767e60_0 *a1, uint128_t a2);
float sub_140767f60(uint32_t a1, struct s_140767f60_1 *a2);
void sub_140767fc0(struct s_140767fc0_0 *a1);
void sub_140768020(struct s_140768020_0 *a1, void *a2, uint64_t a3, struct s_1453ba9a0_0 *a4, uint64_t a5);
void sub_1407681d0(struct s_140768350_0 *a1, void *a2, uint64_t a3, struct s_1453ba9a0_0 *a4);
void sub_140768290(struct s_140768290_0 *a1, struct s_140768290_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_140768350(struct s_140768350_0 *a1, void *a2, int64_t a3);
void sub_140768580(struct s_140768580_0 *a1, uint8_t a2, uint128_t a3);
void *sub_140768840(void *a1);
void *sub_140768870(void *a1);
void sub_1407688a0(struct s_1407688a0_0 *a1);

#ifdef __cplusplus
}
#endif
