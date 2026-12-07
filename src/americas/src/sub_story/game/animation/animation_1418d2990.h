#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_1412c9820.h"
#define s_1418d2990_32 s_1401d04d0_50
#define s_1418d2990_35 s_14006a130_0
#define s_1418d2990_36 s_140001440_34
#define s_1418d2990_37 s_1405777f0_32
#define s_1418d2990_38 s_1400bf940_16
#define s_1418d2990_39 s_140150220_38
#define s_1418d2c50_32 s_140003340_34
#define s_1418d2c70_32 s_140e69830_32

#define FD_SLOTS_class_146212f10 FD_SLOTS_class_146212a90
struct class_146212f10_vtbl { FD_SLOTS_class_146212f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146212f10_vtbl) == 1152, "");
#define FD_FIELDS_class_146212f10 FD_FIELDS_class_146212a90
struct class_146212f10 { union { struct class_146212f10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146212f10 
#ifdef __cplusplus
int32_t vf86(struct class_1462e6510 *a2); struct class_146212f10 * ctor(uint128_t a2, struct s_140001440_32 *a3, struct s_1400016d0_33 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8); struct class_146212f10 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146212f10) == 1640, "");
struct s_1418d2990_33 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
    uint8_t _pad_0x588[200];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[8];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2990_33) == 1640, "");
struct s_1418d2990_34 {
    uint8_t _pad_0x0[197];
    uint16_t f0xc5_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2990_34) == 199, "");
#define s_1418d2990_1 class_1462e6510

struct class_146212f10;
#define s_1418d2990_1 class_1462e6510
struct class_1462e6510;

int32_t sub_1418d2c40(uint32_t a1);
int32_t sub_1418d2c50(uint32_t a1);
int32_t sub_1418d2c70(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
