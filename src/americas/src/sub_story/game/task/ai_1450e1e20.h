#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450e2050_32 s_14003e7a0_35
#define s_1450e2160_32 s_14004c170_33
#define s_1450e2130_0 s_140122ce0_37
#define s_1450e1f00_32 s_140068c00_35
#define s_1450e2050_33 s_1400b64e0_34
#define s_1450e2050_34 s_140031a00_38
#define s_1450e2050_35 s_1401dc4a0_44
#define s_1450e2130_32 s_140014c50_0
#define s_1450e2160_33 s_140031a00_37
#define s_1450e2160_34 s_1428b82d0_33
#define s_1450e2a80_32 s_140031a00_37
#define s_1450e2cb0_0 s_140da0fa0_0
#define s_1450e3320_32 s_140031a00_37
#define s_1450e34f0_32 s_140031a00_37
#define s_1450e3700_34 s_140031a00_37
#define s_1450e3700_35 s_14017f470_34
#define s_1450e3700_38 s_140003340_34
#define s_1450e3700_39 s_1428b82d0_33
#define s_1450e3700_40 s_14003aff0_32
#define s_1450e3700_41 s_14001cf20_0
#define s_1450e4570_32 s_140031a00_37
#define s_144f38960_0 s_14004c170_33

struct s_1450e1e20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[384];
            uint32_t f0x180_32;
            uint8_t _pad_0x184[4];
            uint64_t f0x188_64;
            uint8_t _pad_0x190[32];
            uint32_t f0x1b0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[384];
            uint64_t f0x180_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e1e20_0) == 436, "");
struct s_1450e29c0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[56];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e29c0_0) == 136, "");
struct s_1450e3700_32 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
    uint8_t _pad_0x190[640];
    uint8_t f0x410_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e3700_32) == 1041, "");
struct s_1450e3700_33 {
    uint8_t _pad_0x0[692];
    uint32_t f0x2b4_32;
    uint8_t _pad_0x2b8[2436];
    uint32_t f0xc3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e3700_33) == 3136, "");
struct s_1450e3700_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[14];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[44];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[13];
    uint8_t f0x71_8;
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e3700_36) == 115, "");
struct s_1450e3700_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e3700_37) == 24, "");
#define s_1450e2050_0 class_1466236a0
#define s_1450e1f00_2 class_1466d0d20
#define s_1450e2160_2 class_1466d0d20
#define s_1450e3700_2 class_1466d0d20

struct class_1466d17a0;
struct class_1466d1840;
struct class_1466d18e0;
struct s_14004c170_33;
struct s_1450e1e20_0;
#define s_1450e1f00_2 class_1466d0d20
struct class_1466d0d20;
#define s_1450e2050_0 class_1466236a0
struct class_1466236a0;
struct s_140122ce0_37;
#define s_1450e2160_2 class_1466d0d20
struct class_1466d0d20;
struct s_1450e29c0_0;
struct s_140da0fa0_0;
#define s_1450e3700_2 class_1466d0d20
struct class_1466d0d20;

void sub_1450e1e20(struct s_1450e1e20_0 *a1, void *a2, struct s_1450e1f00_2 *a3, void *a4);
int32_t class_1466d17a0__vf19(struct class_1466d17a0 *self, uint64_t a2, struct s_1450e1f00_2 *a3, void *a4);
__regs_t sub_1450e1ff0(struct s_144f38960_0 *a1);
int32_t sub_1450e2050(struct s_1450e2050_0 *a1);
uint64_t sub_1450e2130(struct s_1450e2130_0 *a1);
int32_t class_1466d1840__vf19(struct class_1466d1840 *self, uint64_t a2, struct s_1450e2160_2 *a3, void *a4);
void sub_1450e28a0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_1450e28e0(uint8_t a1, uint8_t a2, float a3, float a4, uint32_t a5, uint32_t a6);
void sub_1450e29a0(void *a1, void *a2, void *a3);
void sub_1450e29c0(struct s_1450e29c0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5);
void sub_1450e2a10(uint8_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5);
void sub_1450e2a80(void *a1, void *a2, uint32_t a3, uint32_t a4);
void sub_1450e2cb0(struct s_1450e2cb0_0 *a1, struct s_1450e2cb0_0 *a2, uint64_t a3);
uint64_t sub_1450e3320(void *a1, void *a2, uint32_t a3, uint32_t a4);
uint64_t sub_1450e34f0(void *a1, void *a2, uint32_t a3, uint32_t a4);
int32_t class_1466d18e0__vf19(struct class_1466d18e0 *self, uint64_t a2, struct s_1450e3700_2 *a3, void *a4);
void sub_1450e4570(void *a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
