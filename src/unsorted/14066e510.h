#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14066e510_32 s_1403f9cf0_32
#define s_14066e510_34 s_1400262f0_0
#define s_14066e510_36 s_140072420_39
#define s_14066e510_38 s_14000b830_32
#define s_14066e510_39 s_140007210_32
#define s_14066e510_43 s_1400095a0_32
#define s_14066e510_46 s_140007210_32
#define s_14066e510_47 s_140082520_32

struct s_14066e510_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[4];
            uint8_t f0x34_8;
            uint8_t _pad_0x35[7];
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[3];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066e510_33) == 104, "");
struct s_14066e510_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066e510_35) == 24, "");
struct s_14066e510_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066e510_37) == 40, "");
struct s_14066e510_40 {
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066e510_40) == 456, "");
struct s_14066e510_41 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[10];
    uint8_t f0x36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066e510_41) == 55, "");
struct s_14066e510_42 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066e510_42) == 64, "");
struct s_14066e510_44 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066e510_44) == 341, "");
struct s_14066e510_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066e510_45) == 24, "");

int32_t sub_14066e510(void *a1, int32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
