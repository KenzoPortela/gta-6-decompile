#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#define s_1418ee910_32 s_1400016d0_33
#define s_1418eea60_32 s_1400016d0_33
#define s_1418eead0_33 s_1400016d0_33
#define s_1418eec20_32 s_1400016d0_33
#define s_1418eecf0_0 s_1400016d0_33
#define s_1418eecf0_32 s_1400016d0_33
#define s_1418eedc0_32 s_1400016d0_33
#define s_1418eee80_32 s_1400016d0_33
#define s_1418ef110_32 s_1400016d0_33
#define s_1418ee790_32 s_140001440_32
#define s_1418eea10_32 s_1403e6210_35
#define s_1418eead0_34 s_140050480_35
#define s_1418eead0_35 s_1400535c0_34
#define s_1418eecc0_33 s_140040480_0
#define s_1418eee80_33 s_140050480_35
#define s_1418eef50_34 s_140001440_34
#define s_1418ef110_33 s_1401b6170_1
#define s_1418ef110_34 s_14114df40_33
#define s_1418ef110_35 s_1400c87d0_33
#define s_1418ef110_36 s_140001440_34
#define s_1418ef110_37 s_140211a60_33
#define s_1418ef110_40 s_140001440_34
#define s_1418ef110_41 s_1400b2080_32
#define s_1418ef110_42 s_140f00a60_32

#define FD_SLOTS_class_14665a3f0 FD_SLOTS_class_146659760
struct class_14665a3f0_vtbl { FD_SLOTS_class_14665a3f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14665a3f0_vtbl) == 48, "");
#define FD_FIELDS_class_14665a3f0 FD_FIELDS_class_146659760
struct class_14665a3f0 { union { struct class_14665a3f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14665a3f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14665a3f0) == 200, "");
struct s_1418eead0_32 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1764];
    uint64_t f0x7b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eead0_32) == 1984, "");
struct s_1418eecc0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eecc0_32) == 40, "");
struct s_1418ef110_39 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef110_39) == 152, "");
#define s_1418eef50_32 class_1462e6510
#define s_1418ee9b0_0 class_1463ca1c0
#define s_1418ee9e0_0 class_1463ca1c0
#define s_1418eedc0_33 class_1463e5de0
#define s_1418ef110_38 class_1463e5de0
#define s_1418ee910_0 class_146516590
#define s_1418eea60_0 class_146516590
#define s_1418eead0_0 class_146516590
#define s_1418eec20_0 class_146516590
#define s_1418eedc0_0 class_146516590
#define s_1418eee80_0 class_146516590
#define s_1418eef50_0 class_146516590
#define s_1418ef110_0 class_146516590
#define s_1418eef50_33 class_146628a10

struct class_146516590;
struct s_1400016d0_33;

void sub_1418ee910(struct class_146516590 *a1);
int8_t sub_1418ee9b0(struct class_146516590 *a1);
int8_t sub_1418ee9e0(struct class_146516590 *a1);
int8_t sub_1418eea10(uint32_t a1, uint8_t a2);
int8_t sub_1418eea60(struct class_146516590 *a1);
void sub_1418eead0(struct class_146516590 *a1);
void sub_1418eec20(struct class_146516590 *a1);
int32_t sub_1418eecc0(uint32_t a1);
int32_t sub_1418eecf0(struct s_1418eecf0_0 *a1, uint8_t a2);
uint64_t sub_1418eedc0(struct class_146516590 *a1);
int8_t sub_1418eee80(struct class_146516590 *a1);
void sub_1418eef50(struct class_146516590 *a1);
void sub_1418ef110(struct class_146516590 *a1);

#ifdef __cplusplus
}
#endif
