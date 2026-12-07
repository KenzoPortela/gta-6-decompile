#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b03fe0_32 s_140833560_38
#define s_140b036a0_33 s_14001b020_1
#define s_140b03810_0 s_14004cb50_0
#define s_140b03810_2 s_140045f20_0
#define s_140b03860_1 s_1400776a0_33
#define s_140b03860_33 s_14004cba0_33
#define s_140b03860_34 s_14001b020_1
#define s_140b03bf0_33 s_14001b020_1
#define s_140b03d10_33 s_14001b020_1
#define s_140b03fe0_33 s_140aacd50_33
#define s_140b03fe0_34 s_140001000_32
#define s_140b03fe0_35 s_140088aa0_34
#define s_140b04340_32 s_1401004e0_33
#define s_140b04340_33 s_1401fc5c0_39
#define s_1450bc1b0_1 s_1400016d0_33

struct s_140b03860_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03860_0) == 16, "");
struct s_140b03860_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03860_32) == 136, "");
struct s_140b03b30_32 {
    uint8_t _pad_0x0[276];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[3688];
    uint8_t f0xf80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03b30_32) == 3969, "");
struct s_140b03b70_32 {
    uint8_t _pad_0x0[92];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[172];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03b70_32) == 272, "");
struct s_140b03bf0_32 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[3736];
    uint64_t f0xf30_64;
    uint32_t f0xf38_32;
    uint8_t _pad_0xf3c[4];
    uint64_t f0xf40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03bf0_32) == 3912, "");
struct s_140b03e40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[112];
            uint32_t f0xf4_32;
            uint8_t _pad_0xf8[20];
            uint64_t f0x10c_64;
            uint32_t f0x114_32;
            uint8_t _pad_0x118[1352];
            uint32_t f0x660_32;
            uint8_t _pad_0x664[140];
            uint32_t f0x6f0_32;
            uint8_t _pad_0x6f4[128];
            uint32_t f0x774_32;
            uint8_t _pad_0x778[776];
            uint32_t f0xa80_32;
            uint8_t _pad_0xa84[396];
            uint32_t f0xc10_32;
            uint8_t _pad_0xc14[780];
            uint32_t f0xf20_32;
            uint8_t _pad_0xf24[12];
            uint64_t f0xf30_64;
            uint32_t f0xf38_32;
            uint8_t _pad_0xf3c[4];
            uint64_t f0xf40_64;
            uint8_t _pad_0xf48[16];
            uint64_t f0xf58_64;
            uint64_t f0xf60_64;
            uint8_t _pad_0xf68[4];
            uint16_t f0xf6c_16;
            uint8_t f0xf6e_8;
            uint16_t f0xf6f_16;
            uint8_t _pad_0xf71[1];
            uint8_t f0xf72_8;
            uint8_t f0xf73_8;
            uint32_t f0xf74_32;
            uint8_t f0xf78_8;
            uint8_t _pad_0xf79[3];
            uint64_t f0xf7c_64;
            uint8_t _pad_0xf84[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3971];
            uint32_t f0xf83_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03e40_0) == 3975, "");
struct s_140b042a0_32 {
    uint8_t _pad_0x0[3957];
    uint8_t f0xf75_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b042a0_32) == 3958, "");
#define s_140b03910_0 class_14650f590
#define s_140b039a0_0 class_14650f590
#define s_140b03fe0_0 class_14650f590
#define s_140b036a0_32 class_146628a10
#define s_140b03d10_32 class_146628a10

struct class_14650f590;
struct s_14004cb50_0;
struct s_140045f20_0;
struct s_140b03860_0;
struct s_1400776a0_33;
struct s_140b03e40_0;
struct s_1400016d0_33;

extern const v256_t g_14616c2a0;
extern const v256_t g_14616c2c0;
extern uint8_t g_146ac2680;

uint64_t sub_140b036a0(void *a1, uint64_t a2, uint32_t a3, struct class_14650f590 *a4);
uint64_t sub_140b03810(struct s_140b03810_0 *a1, uint64_t a2, struct s_140b03810_2 *a3);
void sub_140b03860(struct s_140b03860_0 *a1, struct s_140b03860_1 *a2);
int32_t sub_140b03b00(uint32_t a1, struct s_1450bc1b0_1 *a2);
void sub_140b03b30(uint16_t a1);
void sub_140b03b70(uint16_t a1, void *a2, void *a3);
void sub_140b03bf0(uint16_t a1, void *a2, float a3, float a4, uint64_t a5, uint64_t a6);
int32_t sub_140b03d10(uint32_t a1, struct s_1450bc1b0_1 *a2);
void sub_140b03e40(struct s_140b03e40_0 *a1);
void sub_140b042a0(uint16_t a1, uint8_t a2);
void sub_140b042d0(uint16_t a1, uint32_t a2);
void sub_140b04340(uint16_t a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
