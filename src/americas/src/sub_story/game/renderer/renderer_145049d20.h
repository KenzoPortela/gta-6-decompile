#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145049d20_0 s_1400016d0_33
#define s_14504adf0_0 s_1400016d0_33
#define s_145049d20_32 s_14006e6b0_32
#define s_145049d20_34 s_1402254e0_35
#define s_145049fc0_32 s_140004ce0_1
#define s_14504a100_1 s_140001550_33
#define s_14504a100_32 s_140001550_32
#define s_14504a100_33 s_140054df0_33
#define s_14504a100_34 s_140467af0_32
#define s_14504a100_35 s_140467af0_32
#define s_14504adf0_32 s_14002cd70_41
#define s_14504adf0_33 s_1402720a0_2
#define s_14504adf0_36 s_1403b5880_0
#define s_14504adf0_37 s_14007cb40_32
#define s_14504adf0_38 s_1405aa280_36
#define s_14504adf0_39 s_1409012f0_0
#define s_14504adf0_40 s_1401f7500_127
#define s_14504adf0_43 s_140003730_35
#define s_14504adf0_44 s_140f00a60_32
#define s_14504adf0_46 s_140004330_32
#define s_14504adf0_47 s_14011d5f0_32
#define s_14504adf0_48 s_1402624a0_1
#define s_14504adf0_49 s_144131ea0_60
#define s_14504adf0_50 s_140003730_35
#define s_14504adf0_51 s_144131ea0_60
#define s_14504adf0_52 s_140003730_35
#define s_14504adf0_53 s_140405da0_32
#define s_14504adf0_54 s_140217560_34
#define s_14504adf0_55 s_140085df0_32
#define s_14504adf0_57 s_1400525e0_33
#define s_14504adf0_58 s_1433feb80_61
#define s_14504adf0_59 s_1405f9110_34
#define s_14504adf0_61 s_1400d0d50_35
#define s_14504adf0_63 s_1400d0d50_35

struct s_145049d20_33 {
    uint8_t _pad_0x0[7944];
    uint64_t f0x1f08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145049d20_33) == 7952, "");
struct s_145049fc0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145049fc0_33) == 16, "");
struct s_14504a020_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504a020_32) == 40, "");
struct s_14504a100_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504a100_0) == 152, "");
struct s_14504adf0_34 {
    uint8_t _pad_0x0[1148];
    uint32_t f0x47c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504adf0_34) == 1152, "");
struct s_14504adf0_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[832];
    uint64_t f0x388_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504adf0_35) == 912, "");
struct s_14504adf0_41 {
    uint8_t _pad_0x0[299];
    uint8_t f0x12b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504adf0_41) == 300, "");
struct s_14504adf0_42 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504adf0_42) == 544, "");
struct s_14504adf0_45 {
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504adf0_45) == 688, "");
struct s_14504adf0_56 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504adf0_56) == 320, "");
struct s_14504adf0_60 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504adf0_60) == 2352, "");
struct s_14504adf0_62 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504adf0_62) == 2352, "");
#define s_145049f10_0 class_1465fb190

struct class_1465fb190;
struct s_1400016d0_33;
#define s_145049f10_0 class_1465fb190
struct class_1465fb190;
struct s_14504a100_0;
struct s_140001550_33;
struct s_1400016d0_33;

int8_t sub_145049d20(struct s_145049d20_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5, uint16_t a6, uint64_t a7, uint64_t a8);
int32_t sub_145049f10(struct s_145049f10_0 *a1, uint32_t a2, void *a3);
int32_t sub_145049fc0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4);
void *sub_14504a020(uint32_t a1, uint32_t a2);
struct s_14504a100_0 *class_1465fb190__vf21(struct class_1465fb190 *self, struct s_14504a100_1 *a2);
uint64_t sub_14504a100(struct s_14504a100_0 *a1, struct s_14504a100_1 *a2);
int16_t sub_14504a830(int32_t a1);
int32_t sub_14504adf0(struct s_14504adf0_0 *a1, int32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint16_t a7);
uint64_t sub_14504c120(uint64_t a1);
uint64_t sub_14504c130(void *a1);

#ifdef __cplusplus
}
#endif
