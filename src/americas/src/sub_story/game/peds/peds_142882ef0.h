#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142882f40_36 s_1400016d0_33
#define s_142882f40_38 s_14093b2f0_0
#define s_142882f40_32 s_1400095e0_32
#define s_142882f40_34 s_1403c1950_0
#define s_142882f40_35 s_140001440_34
#define s_142882f40_37 s_1400be110_1
#define s_142882f40_40 s_140155cf0_32
#define s_142882f40_43 s_142882f40_42
#define s_142882f40_44 s_1400682f0_33
#define s_142882f40_45 s_1400095e0_32
#define s_142882f40_46 s_140001830_35
#define s_142882f40_47 s_140001830_35
#define s_142882f40_48 s_140001440_32
#define s_142882f40_49 s_140155cf0_32
#define s_1428851c0_32 s_1400682f0_33
#define s_1428851c0_33 s_1400682f0_33
#define s_1428851c0_34 s_1400682f0_33
#define s_1428851c0_35 s_14002dec0_2
#define s_1428851c0_36 s_1403303f0_43

struct s_142882f40_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142882f40_33) == 64, "");
struct s_142882f40_39 {
    uint8_t _pad_0x0[676];
    uint64_t f0x2a4_64;
    uint8_t _pad_0x2ac[200];
    uint32_t f0x374_32;
    uint8_t _pad_0x378[40];
    uint32_t f0x3a0_32;
    uint32_t f0x3a4_32;
    uint8_t _pad_0x3a8[4];
    uint32_t f0x3ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142882f40_39) == 944, "");
struct s_142882f40_41 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142882f40_41) == 28, "");
struct s_142882f40_42 {
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142882f40_42) == 92, "");
struct s_142885730_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[164];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[2];
    uint16_t f0xca_16;
    uint8_t _pad_0xcc[84];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[2];
    uint16_t f0x12a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142885730_0) == 300, "");

struct class_1462fbe20;
struct class_14659e650;
struct s_142885730_0;

extern uint64_t g_146935610;

struct class_14659e650 *class_1462fbe20__vf8(void);
void *sub_1428856e0(void);
void sub_142885730(struct s_142885730_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
