#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c42620_33 s_1400016d0_33
#define s_141c42620_58 s_1400016d0_33
#define s_141c42620_50 s_1400b2bd0_32
#define s_141c42620_51 s_1400b2bd0_32
#define s_141c42620_47 s_1400b3550_1
#define s_141c42620_32 s_140001550_32
#define s_141c42620_34 s_14000b810_32
#define s_141c42620_35 s_140057c80_38
#define s_141c42620_36 s_140001440_32
#define s_141c42620_42 s_140293fa0_33
#define s_141c42620_45 s_140293fa0_33
#define s_141c42620_46 s_140001440_34
#define s_141c42620_49 s_14003aff0_32
#define s_141c42620_52 s_140032130_34
#define s_141c42620_53 s_140001550_33
#define s_141c42620_55 s_140032130_34
#define s_141c42620_56 s_140014c20_0
#define s_141c42620_57 s_1400019e0_34
#define s_141c42620_59 s_140d0ee20_33
#define s_141c42620_60 s_140116260_33
#define s_141c42620_61 s_140003a10_33
#define s_141c42620_62 s_140003fc0_33
#define s_141c42620_63 s_140116260_33

struct s_141c42620_37 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c42620_37) == 152, "");
struct s_141c42620_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c42620_38) == 40, "");
struct s_141c42620_39 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c42620_39) == 40, "");
struct s_141c42620_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c42620_40) == 48, "");
struct s_141c42620_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c42620_41) == 24, "");
struct s_141c42620_43 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c42620_43) == 48, "");
struct s_141c42620_44 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c42620_44) == 24, "");
struct s_141c42620_48 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[32];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[1];
            uint64_t f0x31_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[36];
            uint64_t f0x2c_64;
            uint32_t f0x34_32;
            uint8_t f0x38_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c42620_48) == 57, "");
struct s_141c42620_54 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[136];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c42620_54) == 260, "");
#define s_141c42620_0 class_1466503a0

struct class_1466503a0;

uint64_t sub_141c42620(struct class_1466503a0 *a1);

#ifdef __cplusplus
}
#endif
