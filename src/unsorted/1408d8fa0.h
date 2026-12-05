#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408d9010_1 s_1400016d0_33
#define s_1408d9010_32 s_1400016d0_33
#define s_1408d92f0_1 s_1408d8fa0_1
#define s_1408d9630_2 s_1408d8fa0_1
#define s_1408da310_2 s_1408d8fa0_1
#define s_1408d92f0_33 s_1408d8fa0_32
#define s_1408d9630_33 s_1408d8fa0_32
#define s_1408da310_33 s_1408d8fa0_32
#define s_1408d8fa0_33 s_14003d350_38
#define s_1408d9010_34 s_14029c7e0_0
#define s_1408d9010_36 s_140051d40_34
#define s_1408d9010_37 s_1404691a0_41
#define s_1408d9010_39 s_14003d350_38
#define s_1408d9010_40 s_14003d350_38
#define s_1408d9630_32 s_1408d92f0_32
#define s_1408da310_32 s_1408d92f0_32
#define s_1408d92f0_34 s_1400019e0_34
#define s_1408d9630_1 s_140003fc0_0
#define s_1408d9630_34 s_1401004e0_35
#define s_1408da310_34 s_1408d9630_34
#define s_1408da310_35 s_1408d9630_35
#define s_1408da310_1 s_140003fc0_0

struct s_1408d8fa0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8fa0_1) == 24, "");
struct s_1408d8fa0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8fa0_32) == 160, "");
struct s_1408d9010_33 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[700];
    uint8_t f0x3fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9010_33) == 1021, "");
struct s_1408d9010_35 {
    uint8_t _pad_0x0[164];
    uint16_t f0xa4_16;
    uint16_t f0xa6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9010_35) == 168, "");
struct s_1408d9010_38 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9010_38) == 104, "");
struct s_1408d92f0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[156];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[36];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[8];
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[4];
    uint8_t f0xe4_8;
    uint8_t _pad_0xe5[147];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d92f0_32) == 380, "");
struct s_1408d9630_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[484];
    uint32_t f0x1ec_32;
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[8];
    uint8_t f0x1fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9630_35) == 509, "");
#define s_1408d9630_0 class_146681bb0
#define s_1408da310_0 class_146681d20

struct class_146681bb0;
struct class_146681d20;
struct s_1408d8fa0_1;
struct s_1400016d0_33;
struct s_1408d8fa0_1;
struct s_140003fc0_0;
struct s_1408d8fa0_1;
struct s_140003fc0_0;
struct s_1408d8fa0_1;

extern const uint8_t g_146681da0[];

int32_t class_146681bb0__vf12(uint64_t a1, struct s_1408d9010_1 *a2, void *a3);
int8_t sub_1408d92c0(void *a1);
void sub_1408d9630(struct class_146681bb0 *a1, struct s_1408d9630_1 *a2, struct s_1408d9630_2 *a3, void *a4, uint64_t a5);
void sub_1408da310(struct class_146681d20 *a1, struct s_1408da310_1 *a2, struct s_1408da310_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
