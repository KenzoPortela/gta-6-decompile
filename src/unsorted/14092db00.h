#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14092e560_0 s_1400016d0_33
#define s_14092e600_0 s_1400016d0_33
#define s_14092e7a0_0 s_1400016d0_33
#define s_14092db00_32 s_14004d4a0_0
#define s_14092db00_33 s_1400cbc00_34
#define s_14092db00_34 s_140003c30_33
#define s_14092db00_35 s_140564150_39
#define s_14092db00_37 s_140001550_33
#define s_14092db00_38 s_1401eaf20_33
#define s_14092db00_39 s_1401004e0_33
#define s_14092db00_40 s_140001440_33
#define s_14092db00_41 s_140004850_16
#define s_14092db00_43 s_140019090_34
#define s_14092db00_44 s_140001440_34
#define s_14092e500_32 s_140052c00_37
#define s_14092e6e0_0 s_14092e560_32
#define s_14092e6e0_1 s_14092e560_32
#define s_14092e600_32 s_140001550_32
#define s_14092e600_33 s_140001440_32
#define s_14092e600_34 s_140003a10_33
#define s_14092e600_35 s_1400b2cf0_36
#define s_14092e7a0_1 s_140052c00_37
#define s_14092e7a0_32 s_140007210_32
#define s_14092e7a0_33 s_140340570_37
#define s_14092e7a0_34 s_1405d24f0_33
#define s_144db62b0_0 s_1400016d0_33
#define s_144ed5af0_0 s_1400016d0_33
#define s_145305070_0 s_1400016d0_33

#define FD_SLOTS_class_1464f9410 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1464f9410_vtbl { FD_SLOTS_class_1464f9410 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f9410_vtbl) == 88, "");
#define FD_FIELDS_class_1464f9410 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[1]; \
            uint8_t f0x12_8; \
            uint8_t _pad_0x13[1]; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint8_t f0x16_8; \
            uint8_t _pad_0x17[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1464f9410 { union { struct class_1464f9410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f9410 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f9410) == 24, "");
struct s_14092db00_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[148];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092db00_36) == 200, "");
struct s_14092db00_42 {
    uint8_t _pad_0x0[576];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[72];
    uint32_t f0x28c_32;
    uint8_t _pad_0x290[8];
    uint32_t f0x298_32;
    uint32_t f0x29c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092db00_42) == 672, "");
struct s_14092e560_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[39];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[64];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[24];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[3716];
    uint32_t f0xf40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092e560_32) == 3908, "");
struct s_14092e6e0_32 {
    uint8_t _pad_0x0[2108];
    uint8_t f0x83c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092e6e0_32) == 2109, "");
struct s_14092e6e0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[22];
    uint16_t f0x3e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092e6e0_33) == 64, "");
struct s_14092e6e0_34 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[23];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092e6e0_34) == 52, "");
#define s_14092e770_0 class_1465a9410

struct class_1464f9410;
struct s_14004dc20_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14092e560_32;
struct s_14092e560_32;
#define s_14092e770_0 class_1465a9410
struct class_1465a9410;
struct s_1400016d0_33;
struct s_140052c00_37;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_14092e500(struct s_144ed5af0_0 *a1, uint32_t a2, uint32_t a3);
int8_t sub_14092e530(struct s_145305070_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_14092e560(struct s_14092e560_0 *a1, void *a2);
int8_t sub_14092e5c0(uint64_t a1, int32_t a2);
int8_t sub_14092e5d0(struct s_144db62b0_0 *a1, int32_t a2);
int32_t sub_14092e600(struct s_14092e600_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4);
int32_t sub_14092e6e0(struct s_14092e6e0_0 *a1, struct s_14092e6e0_1 *a2, void *a3);
uint64_t sub_14092e760(struct s_14092e770_0 *a1, uint32_t a2);
uint64_t sub_14092e770(struct s_14092e770_0 *a1, uint32_t a2);
int8_t sub_14092e7a0(struct s_14092e7a0_0 *a1, struct s_14092e7a0_1 *a2);

#ifdef __cplusplus
}
#endif
