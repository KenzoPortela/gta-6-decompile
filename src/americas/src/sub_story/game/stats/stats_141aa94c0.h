#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aa94c0_1 s_1402246e0_0
#define s_141aa9b10_0 s_1402246e0_0
#define s_141aa9bb0_1 s_1402246e0_0
#define s_141aa94c0_0 s_1402249b0_0
#define s_141aa9bb0_0 s_1402249b0_0
#define s_141aa9bb0_38 s_1408b19e0_32
#define s_141aa94c0_32 s_140adc2f0_38
#define s_141aa94c0_35 s_1400bf940_16
#define s_141aa94c0_36 s_1408b2630_32
#define s_141aa94c0_37 s_140001440_34
#define s_141aa94c0_38 s_1400019e0_34
#define s_141aa94c0_39 s_1404b8070_0
#define s_141aa94c0_40 s_140001440_34
#define s_141aa94c0_41 s_1400019e0_34
#define s_141aa94c0_42 s_14000b5b0_33
#define s_141aa94c0_43 s_140002320_36
#define s_141aa94c0_44 s_140002320_36
#define s_141aa9b30_0 s_14026bff0_3
#define s_141aa9bb0_32 s_140001550_32
#define s_141aa9bb0_36 s_140003a10_33
#define s_141aa9bb0_37 s_140003a10_33
#define s_141aa9bb0_39 s_140212470_34
#define s_141aa9bb0_40 s_140130150_34
#define s_141aa9bb0_41 s_14000b5b0_33
#define s_141aa9bb0_42 s_140002320_36
#define s_141aa9bb0_43 s_140330020_36
#define s_141aa9bb0_44 s_1401a8fa0_52
#define s_141aa9bb0_45 s_14000b5b0_33
#define s_141aa9bb0_48 s_140ad9ac0_0

struct s_141aa94c0_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[13];
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t _pad_0x27[5];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t f0x2f_8;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa94c0_33) == 60, "");
struct s_141aa94c0_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[326];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[120];
    uint32_t f0x204_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa94c0_34) == 520, "");
struct s_141aa9bb0_33 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa9bb0_33) == 176, "");
struct s_141aa9bb0_34 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[16];
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa9bb0_34) == 113, "");
struct s_141aa9bb0_46 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa9bb0_46) == 464, "");
struct s_141aa9bb0_47 {
    uint8_t _pad_0x0[2701];
    uint8_t f0xa8d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa9bb0_47) == 2702, "");
#define s_141aa9bb0_35 class_14631d910

struct s_1409c9040_0;
struct s_1402249b0_0;
struct s_1402246e0_0;
struct s_1402246e0_0;
struct s_14026bff0_3;
struct s_1402249b0_0;
struct s_1402246e0_0;

int32_t sub_141aa94c0(struct s_141aa94c0_0 *a1, struct s_141aa94c0_1 *a2, uint32_t a3);
int32_t sub_141aa9b10(struct s_141aa9b10_0 *a1, uint32_t a2);
int32_t sub_141aa9b30(struct s_141aa9b30_0 *a1);
int8_t sub_141aa9b50(int32_t a1);
uint64_t sub_141aa9b90(struct s_1409c9040_0 *a1, uint32_t a2);
int8_t sub_141aa9bb0(struct s_141aa9bb0_0 *a1, struct s_141aa9bb0_1 *a2);

#ifdef __cplusplus
}
#endif
