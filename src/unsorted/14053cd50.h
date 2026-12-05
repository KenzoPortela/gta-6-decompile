#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14053d0e0_32 s_1400016d0_33
#define s_14053cd50_1 s_14053c8a0_0
#define s_14053d0e0_1 s_14053c8a0_0
#define s_14053cd50_0 s_14053c990_0
#define s_14053cf10_0 s_14053c990_0
#define s_14053cfb0_0 s_14053c990_0
#define s_14053d060_0 s_14053c990_0
#define s_14053d0e0_0 s_14053c990_0
#define s_14053cf50_32 s_140001440_32
#define s_14053d020_32 s_14006a130_0
#define s_14053d0e0_34 s_1400095a0_32
#define s_14053d0e0_41 s_1400d0d50_35
#define s_14053d0e0_42 s_14005b270_35
#define s_14053d0e0_43 s_140003c30_33
#define s_14053d0e0_44 s_1400019e0_34
#define s_14053d0e0_45 s_1400e7bc0_33
#define s_14053d0e0_46 s_1400e7bc0_34
#define s_14053d0e0_47 s_140003c30_33
#define s_14053d0e0_48 s_1400c0460_34

struct s_14053cf50_0 {
    uint8_t _pad_0x0[197];
    uint8_t f0xc5_8;
    uint8_t _pad_0xc6[46];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053cf50_0) == 248, "");
struct s_14053d0e0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d0e0_35) == 16, "");
struct s_14053d0e0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d0e0_36) == 40, "");
struct s_14053d0e0_37 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[12];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[60];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d0e0_37) == 120, "");
struct s_14053d0e0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d0e0_38) == 160, "");
struct s_14053d0e0_39 {
    uint8_t _pad_0x0[516];
    uint32_t f0x204_32;
    uint8_t _pad_0x208[1];
    uint8_t f0x209_8;
    uint8_t _pad_0x20a[2];
    union { uint32_t f0x20c_32; float f0x20c_f32; };
    union { uint32_t f0x210_32; float f0x210_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d0e0_39) == 532, "");
#define s_14053cfb0_32 class_1462e6510
#define s_14053d060_32 class_1462e6510
#define s_14053d0e0_33 class_1462e6510
#define s_14053d0e0_40 class_1463e5de0
#define s_14053d0e0_49 class_1463e5de0

struct s_14053c990_0;
struct s_14053c8a0_0;
struct s_14053c990_0;
struct s_14053cf50_0;
struct s_14053c990_0;
struct s_14053c990_0;
struct s_14053c990_0;
struct s_14053c8a0_0;
#define s_140b07760_0 class_1462e6510
struct class_1462e6510;

extern uint32_t g_147895458;
extern uint32_t g_14789545c;
extern uint32_t g_147895460;
extern uint32_t g_149588b28;

void sub_14053cd50(struct s_14053cd50_0 *a1, struct s_14053cd50_1 *a2);
int8_t sub_14053cf10(struct s_14053cf10_0 *a1);
uint64_t sub_14053cf50(struct s_14053cf50_0 *a1);
uint64_t sub_14053cfb0(struct s_14053cfb0_0 *a1);
int8_t sub_14053d020(struct s_140b07760_0 *a1);
void sub_14053d060(struct s_14053d060_0 *a1);
void sub_14053d0e0(struct s_14053d0e0_0 *a1, struct s_14053d0e0_1 *a2);

#ifdef __cplusplus
}
#endif
