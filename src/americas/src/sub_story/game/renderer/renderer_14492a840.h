#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14492a840_33 s_140096f50_37
#define s_14492a840_34 s_140218410_32
#define s_14492a840_36 s_140168500_37
#define s_14492a840_37 s_140003340_34
#define s_14492a840_38 s_1400095e0_35
#define s_14492a840_39 s_1400095e0_35
#define s_14492a840_40 s_140003340_34
#define s_14492a840_41 s_1400955c0_34
#define s_14492a840_42 s_1400955c0_34
#define s_14492a840_43 s_14001de10_33
#define s_14492a840_45 s_14001de10_33
#define s_14492a840_46 s_14001bfc0_32
#define s_14492a840_47 s_1400955c0_34
#define s_14492a840_48 s_1400955c0_34
#define s_14492a840_49 s_1400955c0_34
#define s_14492a840_50 s_1400955c0_34
#define s_14492a840_51 s_140086830_45
#define s_14492a840_52 s_140086830_45
#define s_14492a840_53 s_1400955c0_34
#define s_14492a840_54 s_1400955c0_34
#define s_14492a840_55 s_140086830_45
#define s_14492a840_56 s_140086830_45
#define s_14492a840_57 s_140050480_35
#define s_14492a840_58 s_140003340_34
#define s_14492a840_59 s_140086830_45
#define s_14492a840_60 s_1400955c0_34
#define s_14492a840_61 s_140086830_45

struct s_14492a840_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[15];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14492a840_1) == 72, "");
struct s_14492a840_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14492a840_32) == 64, "");
struct s_14492a840_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[35];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[25];
    uint8_t f0x8b_8;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14492a840_35) == 144, "");
struct s_14492a840_44 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14492a840_44) == 15160, "");

struct class_146697940;
struct s_14492a840_1;

extern const uint8_t g_14676ede8[];


#ifdef __cplusplus
}
#endif
