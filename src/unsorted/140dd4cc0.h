#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dd4cc0_34 s_1400016d0_33
#define s_140dd4cc0_35 s_1400016d0_33
#define s_140dd5890_0 s_1400016d0_33
#define s_140dd58e0_0 s_1400016d0_33
#define s_140dd5930_0 s_1400016d0_33
#define s_140dd5930_3 s_1400016d0_33
#define s_140dd5ae0_0 s_1400016d0_33
#define s_140dd5c00_1 s_1400016d0_33
#define s_140dd5c50_1 s_1400016d0_33
#define s_140dd5de0_1 s_1400016d0_33
#define s_140dd5de0_32 s_1400016d0_33
#define s_140dd5de0_36 s_1400016d0_33
#define s_140dd61d0_32 s_1400016d0_33
#define s_140dd6230_1 s_1400016d0_33
#define s_140dd6580_1 s_1400016d0_33
#define s_140dd4cc0_0 s_14098b250_0
#define s_140dd5c50_0 s_14098b250_0
#define s_140dd5de0_0 s_14098b250_0
#define s_140dd6230_0 s_14098b250_0
#define s_140dd4cc0_32 s_140001550_32
#define s_140dd4cc0_33 s_140004ce0_1
#define s_140dd4cc0_38 s_140045f20_0
#define s_140dd4cc0_39 s_140004ce0_1
#define s_140dd4cc0_41 s_140004ce0_1
#define s_140dd4cc0_43 s_1400699b0_34
#define s_140dd4cc0_44 s_140003a10_33
#define s_140dd4cc0_45 s_140003fc0_33
#define s_140dd4cc0_46 s_140003c30_33
#define s_140dd4cc0_48 s_140004ce0_1
#define s_140dd4cc0_50 s_140004ce0_1
#define s_140dd4cc0_51 s_140003c30_33
#define s_140dd4cc0_52 s_140003c30_33
#define s_140dd4cc0_54 s_140003730_35
#define s_140dd4cc0_55 s_140001440_34
#define s_140dd5890_32 s_140003c30_33
#define s_140dd5930_32 s_1400c0460_34
#define s_140dd5ae0_32 s_1400c0460_34
#define s_140dd5bc0_33 s_1401f5d90_0
#define s_140dd5c50_32 s_140007210_32
#define s_140dd5de0_33 s_140dd4cc0_40
#define s_140dd5de0_34 s_1400c0460_34
#define s_140dd5de0_35 s_1400c0460_34
#define s_140dd5de0_40 s_140075fa0_32
#define s_140dd5de0_42 s_14014da20_63
#define s_140dd5de0_43 s_140051d40_34
#define s_140dd5de0_44 s_140003ab0_36
#define s_140dd6230_32 s_140068c00_35
#define s_140dd6580_3 s_140026270_2
#define s_140dd6580_32 s_140001550_32
#define s_140dd6580_33 s_140003a10_33
#define s_1406033b0_0 s_1400016d0_33
#define s_1416b2240_0 s_1400016d0_33

struct s_140dd4cc0_3 {
    uint8_t _pad_0x0[57];
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[18];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd4cc0_3) == 88, "");
struct s_140dd4cc0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd4cc0_36) == 29, "");
struct s_140dd4cc0_37 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[2];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd4cc0_37) == 17, "");
struct s_140dd4cc0_40 {
    uint8_t _pad_0x0[4304];
    uint64_t f0x10d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd4cc0_40) == 4312, "");
struct s_140dd4cc0_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd4cc0_42) == 40, "");
struct s_140dd4cc0_47 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd4cc0_47) == 17, "");
struct s_140dd4cc0_53 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd4cc0_53) == 144, "");
struct s_140dd5bc0_32 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd5bc0_32) == 4224, "");
struct s_140dd5c00_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[231];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd5c00_0) == 249, "");
struct s_140dd5de0_39 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd5de0_39) == 4232, "");
struct s_140dd5de0_41 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd5de0_41) == 4224, "");
struct s_140dd61d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd61d0_0) == 52, "");
#define s_140dd5d30_32 class_146303640
#define s_140dd6320_32 class_146303640
#define s_140dd5de0_37 class_1463e5de0
#define s_140dd5de0_38 class_1463e5de0
#define s_140dd4cc0_49 class_146528800
#define s_140dd5d30_0 class_146528800
#define s_140dd6320_0 class_146528800

struct s_1400016d0_33;
#define s_1409824a0_0 class_146528800
struct class_146528800;
struct s_14098b250_0;
struct s_140dd4cc0_3;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140dd5c00_0;
struct s_1400016d0_33;
struct s_14098b250_0;
struct s_1400016d0_33;
#define s_140dd5d30_0 class_146528800
struct class_146528800;
struct s_14098b250_0;
struct s_1400016d0_33;
struct s_140dd61d0_0;
struct s_14098b250_0;
struct s_1400016d0_33;
#define s_140dd6320_0 class_146528800
struct class_146528800;
struct s_1400016d0_33;
struct s_140026270_2;
struct s_1400016d0_33;

extern const uint8_t g_14617a738[];
extern const uint8_t g_14641ae08[];

int32_t sub_140dd4cc0(struct s_140dd4cc0_0 *a1, void *a2, uint64_t a3, struct s_140dd4cc0_3 *a4, uint64_t a5, uint64_t a6);
void sub_140dd5860(void);
float sub_140dd5870(uint32_t a1);
int8_t sub_140dd5890(struct s_140dd5890_0 *a1, struct s_1406033b0_0 *a2);
int32_t sub_140dd58e0(struct s_140dd58e0_0 *a1, struct s_140dd5c00_1 *a2);
int32_t sub_140dd5930(struct s_140dd5930_0 *a1, void *a2, uint32_t a3, struct s_140dd5930_3 *a4, uint64_t a5, uint8_t a6, uint32_t a7);
float sub_140dd59f0(void *a1, void *a2, void *a3);
int8_t sub_140dd5ae0(struct s_140dd5ae0_0 *a1, uint8_t a2, void *a3, void *a4);
int8_t sub_140dd5bc0(uint32_t a1, int32_t a2);
int32_t sub_140dd5c00(struct s_140dd5c00_0 *a1, struct s_140dd5c00_1 *a2);
int32_t sub_140dd5c50(struct s_140dd5c50_0 *a1, struct s_140dd5c50_1 *a2, void *a3, void *a4);
int8_t sub_140dd5d30(struct s_140dd5d30_0 *a1, void *a2);
void sub_140dd5d70(uint64_t a1);
int8_t sub_140dd5d90(struct s_1409824a0_0 *a1, void *a2, uint128_t a3);
int32_t sub_140dd5de0(struct s_140dd5de0_0 *a1, struct s_140dd5de0_1 *a2);
int8_t sub_140dd61d0(struct s_140dd61d0_0 *a1, uint64_t a2);
int32_t sub_140dd6230(struct s_140dd6230_0 *a1, struct s_140dd6230_1 *a2);
int8_t sub_140dd6320(struct s_140dd6320_0 *a1, void *a2, void *a3, float a4);
int32_t sub_140dd6580(struct s_1416b2240_0 *a1, struct s_140dd6580_1 *a2, void *a3, struct s_140dd6580_3 *a4);

#ifdef __cplusplus
}
#endif
