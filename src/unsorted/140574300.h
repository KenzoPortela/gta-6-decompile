#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140574300_1 s_14002cd70_0
#define s_140574570_48 s_14002cd70_0
#define s_140574570_33 s_1400d1530_41
#define s_140574300_32 s_140003c30_33
#define s_140574300_33 s_1401004e0_37
#define s_140574300_34 s_14056b440_32
#define s_140574440_32 s_1400ca9a0_35
#define s_140574440_33 s_140101200_32
#define s_140574440_34 s_14003d350_38
#define s_140574440_35 s_1402c8630_32
#define s_140574570_32 s_140003c30_33
#define s_140574570_45 s_14003d350_38
#define s_140574570_46 s_1400095a0_32
#define s_140574570_47 s_14044d9e0_33
#define s_140574d50_32 s_1400095a0_32
#define s_140574d80_32 s_140001440_32
#define s_144e25220_1 s_14002cd70_0

struct s_140574570_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140574570_34) == 48, "");
struct s_140574570_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140574570_35) == 40, "");
struct s_140574570_36 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[26];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140574570_36) == 156, "");
struct s_140574570_37 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[103];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[26];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[133908];
    uint64_t f0x20bb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140574570_37) == 134072, "");
struct s_140574570_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[258];
    uint16_t f0x132_16;
    uint16_t f0x134_16;
    uint16_t f0x136_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140574570_38) == 312, "");
struct s_140574570_39 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[1];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[17];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[134022];
    uint64_t f0x20bb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140574570_39) == 134072, "");
struct s_140574570_40 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[1];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[6];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[262];
    uint16_t f0x132_16;
    uint16_t f0x134_16;
    uint16_t f0x136_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140574570_40) == 312, "");
struct s_140574570_41 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[4];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[1];
            uint8_t f0x16_8;
            uint8_t _pad_0x17[17];
            uint16_t f0x28_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140574570_41) == 42, "");
struct s_140574570_42 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[1];
            uint8_t f0x16_8;
            uint8_t _pad_0x17[1];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[42];
            uint16_t f0x2a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140574570_42) == 44, "");
struct s_140574570_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140574570_43) == 49, "");
struct s_140574570_44 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140574570_44) == 341, "");
struct s_140574d80_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140574d80_33) == 28, "");
#define s_140574570_0 class_14653e240
#define s_140574d80_0 class_14653e240

struct class_14653e240;
struct class_146545240;
struct s_14002cd70_0;
#define s_140574d80_0 class_14653e240
struct class_14653e240;
struct s_14002cd70_0;

int32_t sub_140574570(struct class_14653e240 *a1);
int8_t sub_140574d50(uint32_t a1);
int8_t sub_140574d80(struct s_140574d80_0 *a1);

#ifdef __cplusplus
}
#endif
