#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428ddfe0_0 s_1428dde80_0
#define s_1428de000_0 s_14096a420_0
#define s_1428de050_0 s_14267f800_16
#define s_1428de070_0 s_140003c30_33
#define s_1428de090_0 s_140150ab0_32
#define s_1428de230_0 s_140be1380_0

struct s_1428dde80_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[2796];
            uint32_t f0xaf0_32;
            uint8_t _pad_0xaf4[28];
            uint32_t f0xb10_32;
            uint8_t _pad_0xb14[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[2824];
            uint64_t f0xb10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428dde80_0) == 2840, "");
struct s_1428ddf00_0 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[80];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[64];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[8];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[128];
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428ddf00_0) == 456, "");
struct s_1428de020_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428de020_0) == 28, "");
struct s_1428de0d0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[39];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[2];
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[62];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[3];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428de0d0_0) == 152, "");
struct s_1428de140_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428de140_0) == 57, "");
struct s_1428de190_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[13];
            uint64_t f0xd_64;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[27];
            uint32_t f0x1b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428de190_0) == 44, "");
struct s_1428de1e0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428de1e0_0) == 20, "");
struct s_1428de200_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[43];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428de200_0) == 48, "");

struct s_1428dde80_0;
struct s_1428ddf00_0;
struct s_1428dde80_0;
struct s_14096a420_0;
struct s_1428de020_0;
struct s_14267f800_16;
struct s_140003c30_33;
struct s_140150ab0_32;
struct s_1428de0d0_0;
struct s_1428de140_0;
struct s_1428de190_0;
struct s_1428de1e0_0;
struct s_1428de200_0;
struct s_140be1380_0;

struct s_1428dde80_0 *sub_1428dde40(void);
void sub_1428dde70(uint64_t a1, struct s_1428dde80_0 *a2);
struct s_1428dde80_0 *sub_1428dde80(struct s_1428dde80_0 *a1);
struct s_1428ddf00_0 *sub_1428ddf00(struct s_1428ddf00_0 *a1);
void sub_1428ddfe0(struct s_1428ddfe0_0 *a1);
uint64_t sub_1428de000(struct s_1428de000_0 *a1);
uint64_t sub_1428de020(struct s_1428de020_0 *a1);
float sub_1428de050(struct s_1428de050_0 *a1);
uint128_t sub_1428de070(struct s_1428de070_0 *a1);
uint128_t sub_1428de090(struct s_1428de090_0 *a1);
void sub_1428de0d0(struct s_1428de0d0_0 *a1);
uint64_t sub_1428de140(struct s_1428de140_0 *a1);
int32_t sub_1428de190(struct s_1428de190_0 *a1);
void sub_1428de1e0(struct s_1428de1e0_0 *a1);
void sub_1428de200(struct s_1428de200_0 *a1);
void sub_1428de230(struct s_1428de230_0 *a1);
uint64_t sub_1428de240(struct s_1428de000_0 *a1);

#ifdef __cplusplus
}
#endif
