#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416b6b50_37 s_1401eb240_34
#define s_1416b6b50_38 s_1401eb240_34
#define s_1416b6b50_58 s_1401eb240_34
#define s_1416b6b50_0 s_1405322e0_0
#define s_1416b6b50_46 s_1405322e0_0
#define s_1416b6b50_43 s_140545330_37
#define s_1416b6b50_32 s_140001550_32
#define s_1416b6b50_50 s_1416b6b50_33
#define s_1416b6b50_35 s_140001440_32
#define s_1416b6b50_51 s_1416b6b50_36
#define s_1416b6b50_39 s_140001440_32
#define s_1416b6b50_40 s_140002320_36
#define s_1416b6b50_41 s_140003a10_33
#define s_1416b6b50_42 s_140003a10_33
#define s_1416b6b50_44 s_140004ce0_1
#define s_1416b6b50_45 s_140001440_34
#define s_1416b6b50_47 s_14007a7f0_2
#define s_1416b6b50_49 s_14003aff0_32
#define s_1416b6b50_52 s_14000b5b0_33
#define s_1416b6b50_55 s_140293fa0_33
#define s_1416b6b50_57 s_140535b00_36
#define s_1416b6b50_59 s_140001440_34
#define s_1416b6b50_60 s_140003a10_33
#define s_1416b6b50_61 s_140003a10_33
#define s_1416b6b50_62 s_140003a10_33
#define s_1416b6b50_63 s_140003a10_33

struct s_1416b6b50_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b6b50_33) == 37, "");
struct s_1416b6b50_36 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b6b50_36) == 64, "");
struct s_1416b6b50_53 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b6b50_53) == 48, "");
struct s_1416b6b50_54 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b6b50_54) == 24, "");
struct s_1416b6b50_56 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b6b50_56) == 1096, "");
#define s_1416b6b50_34 class_14651f5b0
#define s_1416b6b50_48 class_14651f5b0

struct s_1405322e0_0;

int8_t sub_1416b6b50(struct s_1416b6b50_0 *a1, int32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
