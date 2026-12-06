#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141182dc0_1 s_1400016d0_33
#define s_141183200_16 s_140391380_0
#define s_141183000_32 s_140c4c5a0_33
#define s_141183000_33 s_14035e180_0
#define s_141183000_34 s_14004cb50_0
#define s_141183200_2 s_1402ef830_32
#define s_141183650_32 s_140082520_32
#define s_141183650_33 s_140014c20_0
#define s_141183650_35 s_1400dd220_36
#define s_141183650_36 s_1400095e0_32
#define s_141183650_37 s_1400dd220_36
#define s_141183650_38 s_1400095e0_32
#define s_141183650_39 s_1400dd220_36
#define s_141183650_40 s_140001140_32
#define s_141183650_41 s_140006d10_37
#define s_141183650_42 s_14001a900_38
#define s_141183650_43 s_14037f780_34
#define s_141183650_44 s_1400095a0_32
#define s_141183650_45 s_1408925f0_16
#define s_141183650_46 s_140096f50_41
#define s_141183650_47 s_14055f9e0_16
#define s_141183650_48 s_1400720b0_37
#define s_141183650_49 s_140001140_32
#define s_141183650_50 s_140001140_32
#define s_141183650_51 s_1401139d0_34
#define s_141183650_52 s_140001550_33

struct s_141182ee0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[276];
    uint8_t f0x124_8;
    uint8_t _pad_0x125[583];
    uint8_t f0x36c_8;
    uint8_t _pad_0x36d[3];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[73];
    uint8_t f0x3c5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141182ee0_0) == 966, "");
struct s_141182ee0_32 {
    uint8_t _pad_0x0[736];
    uint32_t f0x2e0_32;
    uint8_t _pad_0x2e4[4];
    uint64_t f0x2e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141182ee0_32) == 752, "");
struct s_141183650_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141183650_34) == 16, "");
#define s_141182d30_0 class_14651ead0
#define s_141183000_0 class_14651ead0
#define s_141183650_0 class_14651ead0
#define s_141183000_35 class_146628a10
#define s_141183200_32 class_146628a10

struct class_14646e7e0;
#define s_141182d30_0 class_14651ead0
struct class_14651ead0;
struct s_1400016d0_33;
struct s_141182ee0_0;
#define s_141183000_0 class_14651ead0
struct class_14651ead0;
struct s_140391380_0;
struct s_1402ef830_32;
#define s_141183650_0 class_14651ead0
struct class_14651ead0;
struct s_1427bb3b0_1;

extern uint64_t g_148d7aa50;

void sub_141182d30(struct s_141182d30_0 *a1, uint32_t a2);
void sub_141182dc0(void *a1, struct s_141182dc0_1 *a2, uint8_t a3);
void sub_141182ee0(struct s_141182ee0_0 *a1);
void sub_141183000(struct s_141183000_0 *a1);
void sub_141183650(struct s_141183650_0 *a1);
int32_t sub_1411844a0(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
