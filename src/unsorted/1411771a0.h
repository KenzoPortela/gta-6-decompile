#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141177230_32 s_1400016d0_33
#define s_141177290_32 s_1400016d0_33
#define s_141177320_32 s_1400016d0_33
#define s_141177460_32 s_1400016d0_33
#define s_141177610_32 s_1400016d0_33
#define s_141177670_0 s_1400016d0_33
#define s_1411776c0_32 s_1400016d0_33
#define s_141177bb0_32 s_1400016d0_33
#define s_1411776c0_33 s_14002fc40_0
#define s_141177bb0_33 s_14002fc40_0
#define s_141178370_0 s_14002fc40_0
#define s_141178240_0 s_140030170_0
#define s_141177540_0 s_140066dc0_0
#define s_141178240_33 s_140129050_34
#define s_141177670_1 s_14026bba0_0
#define s_141178cd0_32 s_1403c1960_0
#define s_141177290_0 s_14067ec80_0
#define s_1411774d0_32 s_1400095a0_32
#define s_141177540_32 s_1400095a0_32
#define s_141177540_35 s_140039400_35
#define s_141178cd0_0 s_141177610_33
#define s_141177670_32 s_1406f7060_32
#define s_1411776c0_34 s_1400668b0_32
#define s_1411782b0_0 s_141177bb0_0
#define s_141177bb0_35 s_14089f8a0_33
#define s_141177bb0_36 s_140003340_34
#define s_141177bb0_37 s_14001b040_32
#define s_1411782b0_32 s_141178140_1
#define s_141178140_32 s_1403e7e90_32
#define s_1411781a0_1 s_140438b20_0
#define s_1411782b0_33 s_1400e9cb0_33
#define s_141178370_1 s_1400044d0_32
#define s_141178370_32 s_14000bb80_34
#define s_141178370_33 s_140001830_35
#define s_141178370_34 s_1404771d0_35
#define s_141178370_35 s_140ee4420_35
#define s_141178370_37 s_1400d0d50_35
#define s_141178370_38 s_1400dd220_37
#define s_140066b50_0 s_14004d4a0_0
#define s_1432053c0_2 s_140233cc0_35
#define s_144ecd4e0_1 s_14002cd70_0
#define s_144f3ea40_0 s_14019bd30_0
#define s_1450bd4a0_0 s_14004cd90_0

#define FD_SLOTS_class_146680910 \
    fn_t vf0__purecall; \
    fn_t vf1__purecall; \
    fn_t vf2;
#define FD_SLOTS_class_146680790 FD_SLOTS_class_146680910 \
    fn_t vf3; \
    fn_t vf4__purecall;
struct class_146680790_vtbl { FD_SLOTS_class_146680790 } __attribute__((packed));
_Static_assert(sizeof(struct class_146680790_vtbl) == 40, "");
#define FD_FIELDS_class_146680910
#define FD_FIELDS_class_146680790 FD_FIELDS_class_146680910 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t _pad_0x10[8]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[44]; \
            uint32_t f0x34_32; \
        }; \
    };
struct class_146680790 { union { struct class_146680790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146680790 
#ifdef __cplusplus
struct class_146680790 * ctor(); void * vf0(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146680790) == 56, "");
struct s_141177230_33 {
    uint8_t _pad_0x0[364];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[4256];
    uint64_t f0x1210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141177230_33) == 4632, "");
struct s_141177320_33 {
    uint8_t _pad_0x0[1026];
    uint16_t f0x402_16;
    uint8_t _pad_0x404[10492];
    uint8_t f0x2d00_8;
    uint8_t _pad_0x2d01[119];
    uint32_t f0x2d78_32;
    uint8_t _pad_0x2d7c[4];
    uint64_t f0x2d80_64;
    uint8_t _pad_0x2d88[8];
    uint8_t f0x2d90_8;
    uint8_t _pad_0x2d91[119];
    uint32_t f0x2e08_32;
    uint8_t _pad_0x2e0c[4];
    uint64_t f0x2e10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141177320_33) == 11800, "");
struct s_141177320_34 {
    uint8_t _pad_0x0[2240];
    uint32_t f0x8c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141177320_34) == 2244, "");
struct s_1411774d0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411774d0_33) == 16, "");
struct s_1411774d0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411774d0_34) == 40, "");
struct s_1411774d0_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[103];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411774d0_35) == 128, "");
struct s_141177540_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141177540_33) == 16, "");
struct s_141177540_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141177540_34) == 40, "");
struct s_141177610_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2592];
    uint64_t f0xa30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141177610_33) == 2616, "");
struct s_141177bb0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[624];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[320];
    uint32_t f0x3d8_32;
    uint8_t _pad_0x3dc[1108];
    uint32_t f0x830_32;
    uint32_t f0x834_32;
    uint32_t f0x838_32;
    uint8_t _pad_0x83c[100];
    uint64_t f0x8a0_64;
    uint8_t _pad_0x8a8[60];
    union { uint32_t f0x8e4_32; float f0x8e4_f32; };
    uint8_t f0x8e8_8;
    uint8_t _pad_0x8e9[3];
    uint32_t f0x8ec_32;
    uint64_t f0x8f0_64;
    uint8_t f0x8f8_8;
    uint8_t _pad_0x8f9[7];
    uint32_t f0x900_32;
    uint8_t _pad_0x904[2];
    uint8_t f0x906_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141177bb0_0) == 2311, "");
struct s_141177bb0_34 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141177bb0_34) == 672, "");
struct s_141178140_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[456];
    union { uint32_t f0x1fc_32; float f0x1fc_f32; };
    union { uint32_t f0x200_32; float f0x200_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141178140_1) == 516, "");
struct s_1411782b0_1 {
    uint8_t _pad_0x0[2312];
    uint64_t f0x908_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411782b0_1) == 2320, "");
struct s_141178370_36 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141178370_36) == 2352, "");
struct s_141178db0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2344];
    uint64_t f0x948_64;
    uint8_t _pad_0x950[464];
    uint64_t f0xb20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141178db0_0) == 2856, "");
#define s_141177230_0 class_1463c6ea0
#define s_141177320_0 class_1463c6ea0
#define s_141177460_0 class_1463c6ea0
#define s_141177610_0 class_1463c6ea0
#define s_1411776c0_0 class_1463c6ea0
#define s_1411776c0_35 class_1463e5de0
#define s_141178240_32 class_14667eb80

struct class_1462e6510;
struct class_1463376b8;
struct class_1463c6ea0;
struct class_146680760;
struct class_146680790;
struct s_14004d4a0_0;
struct s_140066dc0_0;
struct s_1400016d0_33;
struct s_14026bba0_0;
struct s_141178140_1;
struct s_140438b20_0;
struct s_140030170_0;
struct s_1411782b0_1;
struct s_14002fc40_0;
struct s_1400044d0_32;
struct s_141177610_33;
struct s_141178db0_0;
struct s_140233cc0_35;
struct s_14002cd70_0;
struct s_14019bd30_0;
struct s_14004cd90_0;

extern const v256_t g_1461810a0;
extern const uint8_t g_1463cb9d8[];
extern const uint8_t g_146680790[];
extern const uint8_t g_146680910[];

void sub_141177230(struct class_1463c6ea0 *a1);
int32_t sub_141177290(struct class_1463c6ea0 *a1);
void sub_141177320(struct class_1463c6ea0 *a1);
void sub_141177460(struct class_1463c6ea0 *a1);
void sub_1411774c0(void *a1, struct s_144ecd4e0_1 *a2);
int8_t sub_1411774d0(uint32_t a1, uint16_t a2);
void sub_141177540(struct s_141177540_0 *a1, struct s_1432053c0_2 *a2);
uint64_t sub_141177610(struct class_1463c6ea0 *a1);
int32_t sub_141177670(struct s_141177670_0 *a1, struct s_141177670_1 *a2);
uint64_t sub_1411776c0(struct class_1463c6ea0 *a1);
float sub_141177b40(float a1, uint32_t a2, uint128_t a3);
void sub_141177bb0(struct class_1463c6ea0 *a1);
void sub_141178130(struct s_1450bd4a0_0 *a1, uint64_t a2, uint128_t a3);
int8_t sub_141178140(uint32_t a1, struct s_141178140_1 *a2);
void sub_1411781a0(uint32_t a1, struct s_1411781a0_1 *a2);
int32_t sub_141178210(int32_t a1, int32_t a2, int32_t a3);
void sub_141178240(struct s_141178240_0 *a1);
float sub_1411782b0(struct class_1463c6ea0 *a1, struct s_1411782b0_1 *a2);
void sub_141178370(struct s_141178370_0 *a1, struct s_141178370_1 *a2);
int32_t sub_141178cb0(struct s_140066b50_0 *a1);
void sub_141178cd0(struct s_141178cd0_0 *a1);
uint64_t sub_141178da0(struct s_144f3ea40_0 *a1);
int32_t sub_141178db0(struct s_141178db0_0 *a1, struct class_1462e6510 *a2);

#ifdef __cplusplus
}
#endif
