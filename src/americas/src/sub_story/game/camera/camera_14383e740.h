#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14383e8c0_0 s_14383e740_32
#define s_14383e740_33 s_140096f50_126
#define s_14383e740_34 s_1401ee7c0_32
#define s_14383e8c0_32 s_140001550_32
#define s_14383e8c0_35 s_140003a10_33
#define s_14383e8c0_36 s_14003b350_33
#define s_14383e8c0_37 s_140003a10_33
#define s_14383e8c0_39 s_140003a10_33
#define s_14383e8c0_40 s_140003a10_33
#define s_14383e8c0_41 s_140003a10_33
#define s_14383e8c0_42 s_140096f50_160
#define s_14383e8c0_43 s_140003a10_33
#define s_14383e8c0_44 s_140038110_0
#define s_14383e8c0_45 s_140003a10_33
#define s_14383e8c0_46 s_140003a10_33
#define s_14383e8c0_47 s_140001440_34
#define s_14383e8c0_48 s_140003a10_33
#define s_14383e8c0_49 s_1400b0050_34
#define s_14383e8c0_50 s_140003a10_33
#define s_14383e8c0_51 s_1400095e0_35
#define s_14383e8c0_52 s_140003a10_33
#define s_14383e8c0_53 s_140003a10_33
#define s_14383e8c0_54 s_140003a10_33
#define s_14383ef00_32 s_140007210_32
#define s_14383ef00_33 s_140057960_0

struct s_14383e740_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[97];
    uint8_t f0x101_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383e740_32) == 258, "");
struct s_14383e8c0_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383e8c0_1) == 64, "");
struct s_14383e8c0_33 {
    uint8_t _pad_0x0[26];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[29];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383e8c0_33) == 64, "");
struct s_14383e8c0_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383e8c0_34) == 64, "");
struct s_14383e8c0_38 {
    uint8_t _pad_0x0[4842];
    uint16_t f0x12ea_16;
    uint8_t _pad_0x12ec[132];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[198];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383e8c0_38) == 5185, "");

struct s_14383e740_32;
struct s_14383e8c0_1;

int32_t sub_14383e740(void *a1, uint32_t a2, uint16_t a3, void *a4, uint64_t a5, uint32_t a6);
int8_t sub_14383e8c0(struct s_14383e8c0_0 *a1, struct s_14383e8c0_1 *a2);
int8_t sub_14383ef00(uint8_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
