#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c938b0_39 s_14002ca80_1
#define s_140c938b0_35 s_14002eb40_35
#define s_140c938b0_34 s_140038650_32
#define s_140c937a0_33 s_14006bfa0_0
#define s_140c92e70_2 s_140966510_0
#define s_140c93010_0 s_140966510_0
#define s_140c931e0_0 s_140966510_0
#define s_140c932c0_0 s_140966510_0
#define s_140c93660_0 s_140966510_0
#define s_140c937a0_0 s_140966510_0
#define s_140c92d40_33 s_14001b020_1
#define s_140c92d40_34 s_1403e0260_0
#define s_140c92e70_0 s_14004cb50_0
#define s_140c92ec0_33 s_14004cba0_33
#define s_140c92ec0_34 s_14001b020_1
#define s_140c92f10_32 s_140001550_32
#define s_140c92f10_33 s_140003a10_33
#define s_140c92f10_34 s_140003fc0_33
#define s_140c93010_32 s_140001550_32
#define s_140c93010_33 s_140388ac0_34
#define s_140c93010_34 s_140003a10_33
#define s_140c93010_36 s_14002dec0_36
#define s_140c93010_37 s_1405ec850_39
#define s_140c93010_38 s_140003a10_33
#define s_140c93010_39 s_140003a10_33
#define s_140c93220_32 s_14005bce0_43
#define s_140c932c0_32 s_14025f410_34
#define s_140c938b0_36 s_140003c30_33
#define s_140c938b0_37 s_140003c30_33
#define s_140c938b0_42 s_140057c80_38
#define s_140c938b0_43 s_140057c80_38
#define s_140c938b0_45 s_140014c20_0
#define s_140c938b0_46 s_140014c20_0
#define s_140c938b0_50 s_140039400_35
#define s_140c938b0_51 s_140c938b0_47
#define s_140c938b0_52 s_140036d30_32
#define s_140c938b0_53 s_140050480_35
#define s_140c938b0_54 s_1400095a0_32
#define s_140c938b0_55 s_140007210_32
#define s_140c938b0_56 s_140039400_35
#define s_140c938b0_57 s_1400095a0_32

#define FD_FIELDS_class_1465448b0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[16]; \
            uint32_t f0x2c_32; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[3]; \
            uint64_t f0x34_64; \
            uint8_t _pad_0x3c[12]; \
            uint64_t f0x48_64; \
            uint8_t _pad_0x50[8]; \
            uint64_t f0x58_64; \
            uint8_t _pad_0x60[32]; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[28]; \
            uint32_t f0xa0_32; \
            uint64_t f0xa4_64; \
            uint32_t f0xac_32; \
            uint8_t _pad_0xb0[16]; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[4]; \
            uint64_t f0xc8_64; \
            uint8_t _pad_0xd0[5]; \
            uint8_t f0xd5_8; \
            uint8_t f0xd6_8; \
            uint8_t _pad_0xd7[1]; \
            uint64_t f0xd8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[51]; \
            uint64_t f0x3b_64; \
        }; \
    };
struct class_1465448b0 { union { struct class_1465448b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465448b0 
#ifdef __cplusplus
struct class_1465448b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465448b0) == 224, "");
struct s_140c92ec0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c92ec0_0) == 16, "");
struct s_140c92ec0_32 {
    uint8_t _pad_0x0[1584];
    uint64_t f0x630_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c92ec0_32) == 1592, "");
struct s_140c93010_35 {
    uint8_t _pad_0x0[4072];
    uint64_t f0xfe8_64;
    uint8_t _pad_0xff0[948];
    uint16_t f0x13a4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c93010_35) == 5030, "");
struct s_140c93370_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[132];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[36];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint16_t f0xec_16;
    uint8_t f0xee_8;
    uint8_t _pad_0xef[17];
    uint32_t f0x100_32;
    uint64_t f0x104_64;
    uint32_t f0x10c_32;
    uint16_t f0x110_16;
    uint8_t _pad_0x112[1];
    uint32_t f0x113_32;
    uint8_t f0x117_8;
    uint8_t _pad_0x118[15];
    uint32_t f0x127_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c93370_0) == 299, "");
struct s_140c93460_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[12];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[12];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c93460_0) == 64, "");
struct s_140c937a0_32 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t _pad_0x7[29];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c937a0_32) == 40, "");
struct s_140c938b0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c938b0_32) == 32, "");
struct s_140c938b0_38 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[712];
    uint16_t f0x3c8_16;
    uint8_t _pad_0x3ca[86];
    uint64_t f0x420_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c938b0_38) == 1064, "");
struct s_140c938b0_40 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2109];
    uint8_t f0x845_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c938b0_40) == 2118, "");
struct s_140c938b0_41 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint16_t f0x4_16;
    uint8_t _pad_0x6[184];
    uint16_t f0xbe_16;
    uint8_t _pad_0xc0[284];
    uint16_t f0x1dc_16;
    uint8_t _pad_0x1de[496];
    uint16_t f0x3ce_16;
    uint8_t _pad_0x3d0[226];
    uint16_t f0x4b2_16;
    uint16_t f0x4b4_16;
    uint8_t _pad_0x4b6[18];
    uint16_t f0x4c8_16;
    uint8_t _pad_0x4ca[16];
    uint16_t f0x4da_16;
    uint16_t f0x4dc_16;
    uint16_t f0x4de_16;
    uint16_t f0x4e0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c938b0_41) == 1250, "");
struct s_140c938b0_44 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c938b0_44) == 96, "");
struct s_140c938b0_47 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c938b0_47) == 48, "");
struct s_140c938b0_48 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c938b0_48) == 16, "");
struct s_140c938b0_49 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c938b0_49) == 40, "");
#define s_140c938b0_33 class_146208640
#define s_140c92d40_32 class_146628a10

struct class_1461f7650;
struct class_1463e2020;
struct class_1465448b0;
struct s_14004cb50_0;
struct s_140966510_0;
struct s_140c92ec0_0;
struct s_140966510_0;
struct s_140966510_0;
struct s_140966510_0;
struct s_140c93370_0;
struct s_140c93460_0;
struct s_140966510_0;
struct s_140966510_0;

extern const uint8_t g_1465448b0[];
extern const uint8_t g_1466cea00[];
extern uint32_t g_14876f920;
extern v256_t g_1492e11d0;

uint64_t sub_140c92d40(void *a1, uint64_t a2, uint32_t a3, struct class_1465448b0 *a4);
uint64_t sub_140c92e70(struct s_140c92e70_0 *a1, uint64_t a2, struct s_140c92e70_2 *a3);
void sub_140c92ec0(struct s_140c92ec0_0 *a1, uint64_t a2);
uint64_t class_1465448b0__vf1_off1(struct s_140c93010_0 *a1);
void sub_140c931e0(struct s_140c931e0_0 *a1);
void sub_140c932c0(struct s_140c932c0_0 *a1);
struct s_140c93370_0 *sub_140c93370(struct s_140c93370_0 *a1);
void sub_140c93460(struct s_140c93460_0 *a1);
uint64_t sub_140c93660(struct s_140c93660_0 *a1);
uint128_t sub_140c93730(void);
void sub_140c937a0(struct s_140c937a0_0 *a1, uint64_t a2, uint64_t a3);
void sub_140c938b0(uint64_t a1);

#ifdef __cplusplus
}
#endif
