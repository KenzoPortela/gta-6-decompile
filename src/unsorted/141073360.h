#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410738c0_1 s_140004430_0
#define s_1410738c0_37 s_140032520_39
#define s_1410738c0_39 s_140032520_39
#define s_1410738c0_41 s_140032520_39
#define s_1410738c0_43 s_140032520_39
#define s_1410738c0_45 s_140032520_39
#define s_1410738c0_46 s_140032520_39
#define s_1410738c0_49 s_140032520_39
#define s_1410738c0_60 s_140032520_39
#define s_1410738c0_0 s_140688af0_0
#define s_141073360_32 s_140001550_32
#define s_141073360_33 s_140003a10_33
#define s_141073360_34 s_1400313f0_36
#define s_141073360_35 s_140219020_34
#define s_141073360_36 s_140003a10_33
#define s_141073360_37 s_140003a10_33
#define s_141073490_32 s_140001550_32
#define s_141073490_34 s_140075480_35
#define s_141073490_35 s_140003a10_33
#define s_141073620_32 s_140001550_32
#define s_141073620_33 s_140003a10_33
#define s_141073620_34 s_1400313f0_36
#define s_141073620_35 s_140003a10_33
#define s_141073620_36 s_140003a10_33
#define s_141073620_37 s_140003a10_33
#define s_141073620_38 s_140003a10_33
#define s_141073620_39 s_140003a10_33
#define s_141073620_40 s_140003a10_33
#define s_141073620_41 s_140003a10_33
#define s_1410738c0_32 s_140001550_32
#define s_1410738c0_33 s_140003a10_33
#define s_1410738c0_34 s_1400313f0_36
#define s_1410738c0_35 s_140003a10_33
#define s_1410738c0_36 s_1401218b0_32
#define s_1410738c0_38 s_14005a470_37
#define s_1410738c0_40 s_1401218b0_32
#define s_1410738c0_42 s_1401218b0_32
#define s_1410738c0_44 s_1401218b0_32
#define s_1410738c0_48 s_1401218b0_32
#define s_1410738c0_51 s_14002eb40_36
#define s_1410738c0_53 s_14002eb40_36
#define s_1410738c0_54 s_14002eb40_36
#define s_1410738c0_56 s_14002eb40_36
#define s_1410738c0_58 s_14002eb40_36
#define s_1410738c0_59 s_14005a760_32
#define s_1410738c0_61 s_140688af0_32
#define s_1453f1950_1 s_140004430_0

struct s_141073490_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[108];
    uint8_t f0x124_8;
    uint8_t _pad_0x125[7];
    union { uint32_t f0x12c_32; float f0x12c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073490_0) == 304, "");
struct s_141073490_33 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073490_33) == 8, "");
struct s_141073490_36 {
    uint8_t _pad_0x0[399];
    uint8_t f0x18f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141073490_36) == 400, "");
struct s_1410735d0_0 {
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[4];
    uint32_t f0x188_32;
    uint8_t f0x18c_8;
    uint8_t _pad_0x18d[52];
    uint8_t f0x1c1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410735d0_0) == 450, "");
struct s_1410738c0_47 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410738c0_47) == 632, "");
struct s_1410738c0_50 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410738c0_50) == 16, "");
struct s_1410738c0_52 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410738c0_52) == 16, "");
struct s_1410738c0_55 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410738c0_55) == 16, "");
struct s_1410738c0_57 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410738c0_57) == 16, "");

struct class_1463def10;
struct s_141073490_0;
struct s_140688af0_0;
struct s_140004430_0;
struct s_140004430_0;

uint64_t sub_141073360(void);
void sub_141073460(struct s_1410738c0_1 *a1);
void sub_141073490(struct s_141073490_0 *a1, struct s_1453f1950_1 *a2);
void sub_141073620(void);
void sub_1410738c0(struct s_1410738c0_0 *a1, struct s_1410738c0_1 *a2);

#ifdef __cplusplus
}
#endif
