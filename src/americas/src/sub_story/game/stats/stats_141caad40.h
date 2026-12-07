#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141caad90_0 s_1400016d0_33
#define s_141caad90_42 s_14002cd70_0
#define s_141caad90_36 s_1400643a0_34
#define s_141caad90_44 s_1402897c0_0
#define s_141caad90_39 s_14061b410_0
#define s_141caad90_1 s_1400044d0_16
#define s_141caad90_32 s_1403ea020_36
#define s_141caad90_33 s_1401af7e0_32
#define s_141caad90_34 s_14078daa0_46
#define s_141caad90_37 s_1403097b0_32
#define s_141caad90_38 s_1400535c0_34
#define s_141caad90_40 s_140088aa0_34
#define s_141caad90_41 s_140596da0_39
#define s_141caad90_43 s_140003340_34
#define s_141caad90_47 s_14021f2c0_36
#define s_141caad90_48 s_14007cb10_16
#define s_141caad90_50 s_140001440_34
#define s_141caad90_51 s_140003340_34
#define s_141caad90_53 s_140051d40_34
#define s_141caad90_54 s_140001140_32

struct s_141caad90_45 {
    uint8_t _pad_0x0[1896];
    uint64_t f0x768_64;
    uint8_t _pad_0x770[64];
    uint64_t f0x7b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141caad90_45) == 1976, "");
struct s_141caad90_46 {
    uint8_t _pad_0x0[2160];
    uint64_t f0x870_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141caad90_46) == 2168, "");
struct s_141caad90_49 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141caad90_49) == 84, "");
struct s_141caad90_52 {
    uint8_t _pad_0x0[3712];
    uint32_t f0xe80_32;
    uint8_t _pad_0xe84[972];
    uint64_t f0x1250_64;
    uint64_t f0x1258_64;
    uint32_t f0x1260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141caad90_52) == 4708, "");
#define s_141caad90_35 class_14653e240

struct class_1462f7170;
struct s_1400016d0_33;
struct s_1400044d0_16;

void sub_141caad90(struct s_141caad90_0 *a1, struct s_141caad90_1 *a2, uint128_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
