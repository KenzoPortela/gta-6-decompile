#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ad09d0_32 s_14032f930_16
#define s_140ad0c10_1 s_1400095e0_35
#define s_140ad0dd0_1 s_140008a30_3
#define s_140ad0f00_2 s_140003340_34
#define s_140ad0f20_3 s_14003aff0_32
#define s_140ad0f40_2 s_140006c10_32
#define s_140ad0f60_2 s_140050480_35
#define s_140ad0f80_2 s_140057c80_38
#define s_140ad0fa0_2 s_140040480_32
#define s_140ad0fc0_2 s_140014c20_0
#define s_140ad0fe0_2 s_140003730_35
#define s_140ad10d0_0 s_140340810_0
#define s_140ad10d0_32 s_14000b810_32
#define s_140ad1120_32 s_14000b810_32
#define s_140ad1170_32 s_14000b810_32
#define s_140ad11c0_32 s_14000b810_32
#define s_140ad1210_0 s_1402cbb80_37
#define s_140ad1210_32 s_14000b810_32
#define s_140ad1260_0 s_14032e030_46
#define s_140ad1260_32 s_14000b810_32
#define s_140ad12b0_32 s_14000b810_32
#define s_140ad1300_0 s_140068730_33
#define s_140ad1300_32 s_14000b810_32
#define s_140ad1350_0 s_140096f50_193
#define s_140ad1350_32 s_14000b810_32
#define s_140ad13a0_0 s_140ad1120_0
#define s_140ad13a0_34 s_140ad13a0_32
#define s_140ad14e0_32 s_140ad13a0_32
#define s_140ad14e0_38 s_140ad13a0_32
#define s_140ad16b0_32 s_140ad13a0_32
#define s_140ad16b0_34 s_140ad13a0_32
#define s_140ad19a0_32 s_140ad13a0_32
#define s_140ad19a0_34 s_140ad13a0_32
#define s_140ad1d90_32 s_140ad13a0_32
#define s_140ad1d90_34 s_140ad13a0_32
#define s_140ad2190_32 s_140ad13a0_32
#define s_140ad2190_34 s_140ad13a0_32
#define s_140ad25d0_32 s_140ad13a0_32
#define s_140ad25d0_34 s_140ad13a0_32
#define s_140ad2ad0_0 s_140ad13a0_32
#define s_140ad2b20_32 s_140ad13a0_32
#define s_140ad35f0_32 s_140ad13a0_32
#define s_140ad35f0_34 s_140ad13a0_32
#define s_140ad14e0_33 s_140ad13a0_33
#define s_140ad16b0_33 s_140ad13a0_33
#define s_140ad19a0_33 s_140ad13a0_33
#define s_140ad1d90_33 s_140ad13a0_33
#define s_140ad2190_33 s_140ad13a0_33
#define s_140ad25d0_33 s_140ad13a0_33
#define s_140ad2b20_33 s_140ad13a0_33
#define s_140ad35f0_33 s_140ad13a0_33
#define s_140ad14e0_0 s_140340810_0
#define s_140ad14e0_3 s_1400095e0_32
#define s_140ad16b0_2 s_140ad14e0_3
#define s_140ad19a0_3 s_140ad14e0_3
#define s_140ad1d90_3 s_140ad14e0_3
#define s_140ad2190_3 s_140ad14e0_3
#define s_140ad25d0_3 s_140ad14e0_3
#define s_140ad2ad0_1 s_140ad14e0_3
#define s_140ad2b20_3 s_140ad14e0_3
#define s_140ad35f0_3 s_140ad14e0_3
#define s_140ad14e0_34 s_140a89e00_0
#define s_140ad14e0_35 s_1400b0140_32
#define s_140ad14e0_36 s_140066da0_32
#define s_140ad14e0_37 s_1400044d0_16
#define s_140ad14e0_39 s_140345810_32
#define s_140ad14e0_40 s_1400b0140_32
#define s_140ad14e0_41 s_140345810_32
#define s_140ad14e0_42 s_1400b0140_32
#define s_140ad19a0_0 s_140068730_33
#define s_140ad1d90_0 s_140ad12b0_0
#define s_140ad2190_0 s_1402cbb80_37
#define s_140ad25d0_0 s_140ad1170_0
#define s_140ad2b20_0 s_14032e030_46
#define s_140ad3020_1 s_14010ff10_33
#define s_140ad3510_0 s_14001b8c0_0
#define s_140ad35f0_0 s_140ad11c0_0

struct s_140ad0c10_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad0c10_3) == 40, "");
struct s_140ad0cf0_0 {
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad0cf0_0) == 480, "");
struct s_140ad0dd0_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[5];
    uint8_t f0x75_8;
    uint8_t _pad_0x76[10];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad0dd0_0) == 132, "");
struct s_140ad0dd0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad0dd0_32) == 72, "");
struct s_140ad0dd0_33 {
    uint8_t _pad_0x0[120];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[12];
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad0dd0_33) == 140, "");
struct s_140ad1120_0 {
    uint8_t _pad_0x0[1984];
    uint32_t f0x7c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1120_0) == 1988, "");
struct s_140ad1170_0 {
    uint8_t _pad_0x0[2512];
    uint32_t f0x9d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1170_0) == 2516, "");
struct s_140ad11c0_0 {
    uint8_t _pad_0x0[1056];
    uint32_t f0x420_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad11c0_0) == 1060, "");
struct s_140ad12b0_0 {
    uint8_t _pad_0x0[3184];
    uint32_t f0xc70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad12b0_0) == 3188, "");
struct s_140ad13a0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[32];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint32_t f0x70_32;
    uint8_t _pad_0x74[1];
    uint8_t f0x75_8;
    uint8_t f0x76_8;
    uint8_t f0x77_8;
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint32_t f0x98_32;
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[1];
    uint8_t f0xa9_8;
    uint8_t f0xaa_8;
    uint8_t f0xab_8;
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad13a0_32) == 173, "");
struct s_140ad13a0_33 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[39];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[2];
    uint8_t f0x5e_8;
    uint8_t f0x5f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad13a0_33) == 96, "");
struct s_140ad16b0_0 {
    uint8_t _pad_0x0[3856];
    uint32_t f0xf10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad16b0_0) == 3860, "");
struct s_140ad16b0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad16b0_1) == 48, "");
struct s_140ad3090_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad3090_0) == 44, "");
#define s_140ad0ad0_32 class_1461e0350
#define s_140ad0ad0_33 class_1461ecda0

struct s_14006dc20_1;
struct s_1400095e0_35;
struct s_140ad0c10_3;
struct s_140ad0cf0_0;
struct s_140ad0dd0_0;
struct s_140008a30_3;
struct s_140003340_34;
struct s_14003aff0_32;
struct s_140006c10_32;
struct s_140050480_35;
struct s_140057c80_38;
struct s_140040480_32;
struct s_140014c20_0;
struct s_140003730_35;
struct s_140340810_0;
struct s_140ad1120_0;
struct s_140ad1170_0;
struct s_140ad11c0_0;
struct s_1402cbb80_37;
struct s_14032e030_46;
struct s_140ad12b0_0;
struct s_140068730_33;
struct s_140096f50_193;
struct s_140ad1120_0;
struct s_140340810_0;
struct s_1400095e0_32;
struct s_140ad16b0_0;
struct s_140ad16b0_1;
struct s_1400095e0_32;
struct s_140068730_33;
struct s_1400095e0_32;
struct s_140ad12b0_0;
struct s_1400095e0_32;
struct s_1402cbb80_37;
struct s_1400095e0_32;
struct s_140ad1170_0;
struct s_1400095e0_32;
struct s_140ad13a0_32;
struct s_1400095e0_32;
struct s_14032e030_46;
struct s_1400095e0_32;
struct s_14010ff10_33;
struct s_140ad3090_0;
struct s_14001b8c0_0;
struct s_140ad11c0_0;
struct s_1400095e0_32;

extern const uint8_t g_1461e0360[];

void sub_140ad09d0(void *a1, struct s_140ad0dd0_0 *a2, struct s_140ad16b0_2 *a3);
void *sub_140ad0ad0(uint32_t a1, uint16_t a2, uint8_t a3, struct s_14006dc20_1 *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint64_t a9);
void sub_140ad0c10(struct s_140ad13a0_0 *a1, struct s_140ad0c10_1 *a2, uint32_t a3, struct s_140ad0c10_3 *a4, uint64_t a5);
void sub_140ad0cf0(struct s_140ad0cf0_0 *a1, struct s_140ad16b0_0 *a2, struct s_140ad16b0_2 *a3);
int32_t sub_140ad0dd0(struct s_140ad0dd0_0 *a1, struct s_140ad0dd0_1 *a2);
void sub_140ad0f00(void *a1, uint32_t a2, struct s_140ad0f00_2 *a3);
void sub_140ad0f20(void *a1, uint64_t a2, uint16_t a3, struct s_140ad0f20_3 *a4);
void sub_140ad0f40(void *a1, uint32_t a2, struct s_140ad0f40_2 *a3);
void sub_140ad0f60(void *a1, uint32_t a2, struct s_140ad0f60_2 *a3);
void sub_140ad0f80(void *a1, uint32_t a2, struct s_140ad0f80_2 *a3);
void sub_140ad0fa0(void *a1, uint32_t a2, struct s_140ad0fa0_2 *a3);
void sub_140ad0fc0(void *a1, uint64_t a2, struct s_140ad0fc0_2 *a3);
void sub_140ad0fe0(void *a1, uint64_t a2, struct s_140ad0fe0_2 *a3);
int32_t sub_140ad1000(struct s_140ad10d0_0 *a1);
int32_t sub_140ad10d0(struct s_140ad10d0_0 *a1);
int32_t sub_140ad1120(struct s_140ad1120_0 *a1);
int32_t sub_140ad1170(struct s_140ad1170_0 *a1);
int32_t sub_140ad11c0(struct s_140ad11c0_0 *a1);
int32_t sub_140ad1210(struct s_140ad1210_0 *a1);
int32_t sub_140ad1260(struct s_140ad1260_0 *a1);
int32_t sub_140ad12b0(struct s_140ad12b0_0 *a1);
int32_t sub_140ad1300(struct s_140ad1300_0 *a1);
int32_t sub_140ad1350(struct s_140ad1350_0 *a1);
void sub_140ad13a0(struct s_140ad13a0_0 *a1, void *a2, uint16_t a3, struct s_140ad2ad0_1 *a4);
void sub_140ad14e0(struct s_140ad14e0_0 *a1, void *a2, uint16_t a3, struct s_140ad14e0_3 *a4);
void sub_140ad16b0(struct s_140ad16b0_0 *a1, struct s_140ad16b0_1 *a2, struct s_140ad16b0_2 *a3);
void sub_140ad19a0(struct s_140ad19a0_0 *a1, void *a2, uint16_t a3, struct s_140ad19a0_3 *a4);
void sub_140ad1d90(struct s_140ad1d90_0 *a1, void *a2, uint32_t a3, struct s_140ad1d90_3 *a4);
void sub_140ad2190(struct s_140ad2190_0 *a1, void *a2, uint16_t a3, struct s_140ad2190_3 *a4);
void sub_140ad25d0(struct s_140ad25d0_0 *a1, void *a2, uint16_t a3, struct s_140ad25d0_3 *a4);
void sub_140ad2aa0(void *a1, uint8_t a2, void *a3);
uint64_t sub_140ad2ad0(struct s_140ad2ad0_0 *a1, struct s_140ad2ad0_1 *a2);
void sub_140ad2b20(struct s_140ad2b20_0 *a1, void *a2, uint16_t a3, struct s_140ad2b20_3 *a4);
void sub_140ad3020(struct s_140ad3090_0 *a1, struct s_140ad3020_1 *a2, uint8_t a3);
void sub_140ad3090(struct s_140ad3090_0 *a1, uint32_t a2, uint128_t a3, float a4, uint8_t a5);
void sub_140ad3510(struct s_140ad3510_0 *a1);
void sub_140ad35f0(struct s_140ad35f0_0 *a1, void *a2, uint16_t a3, struct s_140ad35f0_3 *a4);

#ifdef __cplusplus
}
#endif
