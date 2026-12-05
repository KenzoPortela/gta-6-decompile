#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140682190_32 s_1400016d0_33
#define s_140683690_35 s_1400016d0_33
#define s_140684160_32 s_140070be0_32
#define s_1406834c0_0 s_14027a160_32
#define s_140682190_33 s_140682190_0
#define s_140682190_37 s_1400019e0_34
#define s_140682190_38 s_1400019e0_34
#define s_140682190_39 s_140090e10_37
#define s_140682190_41 s_1400c87d0_33
#define s_140682a80_0 s_140113f50_32
#define s_140682b00_32 s_14000bb80_34
#define s_140682b00_33 s_140001830_35
#define s_140682e10_0 s_14010a590_0
#define s_140682e70_33 s_14001b020_1
#define s_140683690_32 s_140001440_34
#define s_140683690_33 s_1401ddfc0_32
#define s_140683690_34 s_140001440_34
#define s_140683690_37 s_14001b020_1
#define s_140683690_38 s_14004af20_33
#define s_140683690_39 s_1403e0260_0
#define s_140683690_40 s_1400b3230_40
#define s_140683690_42 s_140001440_34
#define s_140683690_43 s_140003c30_33
#define s_140683fb0_33 s_1400cbc00_34
#define s_140684840_35 s_14018d010_32
#define s_140684840_36 s_1400ca9a0_35
#define s_140684840_37 s_140032520_42

#define FD_SLOTS_class_1466d25d8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1466d25d8_vtbl { FD_SLOTS_class_1466d25d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d25d8_vtbl) == 16, "");
#define FD_FIELDS_class_1466d25d8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[40]; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[1]; \
            uint8_t f0x3a_8; \
            uint8_t _pad_0x3b[5]; \
            uint32_t f0x40_32; \
            uint16_t f0x44_16; \
            uint8_t _pad_0x46[10]; \
            uint32_t f0x50_32; \
            uint8_t f0x54_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[61]; \
            uint8_t f0x45_8; \
        }; \
    };
struct class_1466d25d8 { union { struct class_1466d25d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d25d8 
#ifdef __cplusplus
void vf1(struct s_144adf4b0_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d25d8) == 85, "");
struct s_140682190_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[24];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[16];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[40];
            uint32_t f0x90_32;
            union { uint32_t f0x94_32; float f0x94_f32; };
            uint8_t _pad_0x98[4];
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[60];
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[28];
            uint64_t f0x100_64;
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint8_t _pad_0x110[89];
            uint8_t f0x169_8;
            uint8_t f0x16a_8;
            uint8_t _pad_0x16b[5];
            uint64_t f0x170_64;
            uint8_t _pad_0x178[120];
            uint32_t f0x1f0_32;
            uint8_t _pad_0x1f4[20];
            uint64_t f0x208_64;
            uint32_t f0x210_32;
            uint8_t _pad_0x214[2];
            uint8_t f0x216_8;
            uint8_t f0x217_8;
            uint8_t f0x218_8;
            uint8_t _pad_0x219[71];
            uint32_t f0x260_32;
            uint8_t _pad_0x264[4];
            uint64_t f0x268_64;
            uint32_t f0x270_32;
            uint8_t f0x274_8;
            uint8_t f0x275_8;
            uint8_t f0x276_8;
            uint8_t f0x277_8;
            uint32_t f0x278_32;
            uint8_t _pad_0x27c[4];
            uint32_t f0x280_32;
            uint32_t f0x284_32;
            uint8_t _pad_0x288[540];
            uint8_t f0x4a4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[625];
            uint8_t f0x271_8;
            uint8_t f0x272_8;
            uint8_t f0x273_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140682190_0) == 1189, "");
struct s_140682190_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140682190_34) == 282, "");
struct s_140682190_35 {
    uint8_t _pad_0x0[308];
    union { uint32_t f0x134_32; float f0x134_f32; };
    uint8_t _pad_0x138[80];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[449];
    uint8_t f0x34d_8;
    uint8_t _pad_0x34e[2];
    uint8_t f0x350_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140682190_35) == 849, "");
struct s_140682190_36 {
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t _pad_0x94[33];
    uint8_t f0xb5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140682190_36) == 182, "");
struct s_140682190_40 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140682190_40) == 7792, "");
struct s_140682e70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[88];
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[1];
    uint8_t f0x8e_8;
    uint8_t _pad_0x8f[2];
    uint8_t f0x91_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140682e70_0) == 146, "");
struct s_140682e70_32 {
    uint8_t _pad_0x0[180];
    uint8_t f0xb4_8;
    uint8_t _pad_0xb5[3];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140682e70_32) == 188, "");
struct s_140683690_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[76];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
    uint8_t f0x8d_8;
    uint8_t f0x8e_8;
    uint8_t f0x8f_8;
    uint8_t f0x90_8;
    uint8_t _pad_0x91[1];
    uint8_t f0x92_8;
    uint8_t f0x93_8;
    uint8_t f0x94_8;
    uint8_t f0x95_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140683690_0) == 150, "");
struct s_140683690_36 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[72];
    uint8_t f0x74_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140683690_36) == 117, "");
struct s_140683690_41 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[352];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[3];
    uint8_t f0x273_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140683690_41) == 628, "");
struct s_140683690_44 {
    uint8_t _pad_0x0[180];
    uint8_t f0xb4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140683690_44) == 181, "");
struct s_140683fb0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[107];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[20];
            uint32_t f0xb4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140683fb0_1) == 184, "");
struct s_140684160_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[132];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[3];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t f0xac_8;
    uint8_t f0xad_8;
    uint8_t f0xae_8;
    uint8_t f0xaf_8;
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140684160_0) == 177, "");
struct s_140684450_1 {
    uint8_t _pad_0x0[84];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[11];
    uint16_t f0x60_16;
    uint16_t f0x62_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140684450_1) == 100, "");
struct s_140684450_2 {
    uint8_t _pad_0x0[4128];
    uint64_t f0x1020_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140684450_2) == 4136, "");
struct s_140684840_2 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140684840_2) == 48, "");
struct s_140684840_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140684840_32) == 48, "");
struct s_140684840_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140684840_33) == 282, "");
struct s_140684840_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140684840_34) == 24, "");
struct s_140684840_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[148];
            uint32_t f0x94_32;
            uint8_t _pad_0x98[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[148];
            uint64_t f0x94_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140684840_38) == 156, "");
#define s_140683fb0_32 class_14653e240
#define s_140684380_1 class_1466d25d8

struct class_1466d25d8;
struct s_140682190_0;
struct s_140113f50_32;
struct s_14010a590_0;
struct s_140682e70_0;
struct s_14027a160_32;
struct s_140683690_0;
struct s_140683fb0_1;
struct s_140684160_0;
struct s_140684450_1;
struct s_140684450_2;
struct s_140684840_2;

extern const uint8_t g_1466d25d8[];
extern v128_t g_146be96f0;
extern uint8_t g_1475a1a88[];
extern uint8_t g_1475a1a94;
extern uint64_t g_148759ae0;
extern uint32_t g_148759afc;
extern uint8_t g_148759b00[];
extern uint8_t g_149d27140[];
extern uint8_t g_149d2714c;
extern uint8_t g_149d271f0[];
extern uint8_t g_149d271fc;
extern uint8_t g_149d27220[];
extern uint8_t g_149d2722c;
extern uint64_t g_149e495d0;
extern uint8_t g_149e495d8[];
extern uint8_t g_14a934ae0[];
extern uint8_t g_14a934b42[];
extern uint16_t g_14a938ae8;
extern uint16_t g_14a93cb06;
extern uint8_t g_14a95e65d;
extern uint8_t g_14a95e664[];
extern uint32_t g_14a95e668;
extern uint32_t g_14a95e66c;

void sub_140682190(struct s_140682190_0 *a1);
uint64_t sub_140682940(uint32_t a1);
int32_t sub_140682960(void *a1, void *a2, void *a3);
int8_t sub_1406829d0(void *a1, void *a2, void *a3);
int8_t sub_140682a40(void *a1, void *a2, void *a3);
void sub_140682a80(struct s_140682a80_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5);
int32_t sub_140682b00(void *a1, void *a2, void *a3);
uint128_t sub_140682df0(void *a1, void *a2, void *a3);
struct s_140682e10_0 *sub_140682e10(struct s_140682e10_0 *a1);
void sub_140682e70(struct s_140682e70_0 *a1);
uint128_t sub_1406833e0(void *a1, void *a2, void *a3, void *a4);
uint128_t sub_1406834c0(struct s_1406834c0_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6);
void sub_140683690(struct s_140683690_0 *a1);
int8_t sub_140683e60(void *a1);
float sub_140683eb0(void *a1, void *a2);
uint64_t sub_140683fb0(uint64_t a1, struct s_140683fb0_1 *a2, void *a3);
void sub_140684160(struct s_140684160_0 *a1);
void *sub_140684380(struct s_140684450_2 *a1, struct class_1466d25d8 *a2);
void sub_140684450(uint16_t a1, struct s_140684450_1 *a2, struct s_140684450_2 *a3);
int8_t sub_140684530(void *a1, void *a2, void *a3);
void sub_140684840(void *a1, void *a2, struct s_140684840_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
