#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1426fbc40.h"
#define s_141dfbe60_32 s_1400016d0_33
#define s_141dfbe60_51 s_1401f16c0_32
#define s_141dfbe60_45 s_1401f7500_45
#define s_141dfbe60_34 s_1401d36d0_35
#define s_141dfbe60_35 s_140002320_36
#define s_141dfbe60_37 s_140127da0_36
#define s_141dfbe60_39 s_140015330_32
#define s_141dfbe60_40 s_1400702e0_0
#define s_141dfbe60_42 s_1400019e0_34
#define s_141dfbe60_43 s_140007210_32
#define s_141dfbe60_44 s_140007210_32
#define s_141dfbe60_47 s_14002d130_34
#define s_141dfbe60_48 s_1400643a0_32
#define s_141dfbe60_49 s_1400065c0_32
#define s_141dfbe60_50 s_14008e7c0_32
#define s_141dfbe60_52 s_140002320_36

#define FD_SLOTS_class_146232070 FD_SLOTS_class_1462c28e0
struct class_146232070_vtbl { FD_SLOTS_class_146232070 } __attribute__((packed));
_Static_assert(sizeof(struct class_146232070_vtbl) == 1128, "");
#define FD_FIELDS_class_146232070 FD_FIELDS_class_1462c28e0
struct class_146232070 { union { struct class_146232070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146232070 
#ifdef __cplusplus
struct class_146232070 * ctor(struct s_1400016d0_33 *a2, uint8_t a3, uint32_t a4, uint64_t a5); struct class_146232070 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146232070) == 1640, "");
struct s_141dfbe60_36 {
    uint8_t _pad_0x0[327];
    uint8_t f0x147_8;
    uint8_t _pad_0x148[416];
    uint32_t f0x2e8_32;
    uint8_t _pad_0x2ec[28];
    uint32_t f0x308_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dfbe60_36) == 780, "");
struct s_141dfbe60_38 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[1688];
    uint64_t f0x7f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dfbe60_38) == 2040, "");
struct s_141dfbe60_41 {
    uint8_t _pad_0x0[2600];
    uint32_t f0xa28_32;
    uint8_t _pad_0xa2c[1132];
    uint32_t f0xe98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dfbe60_41) == 3740, "");
struct s_141dfbe60_46 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1148];
    uint32_t f0x4ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dfbe60_46) == 1200, "");
#define s_141dfbe60_0 class_1462e6510
#define s_141dfbe60_33 class_1463e5de0

#define s_141dfbe60_0 class_1462e6510
struct class_1462e6510;

void sub_141dfbe60(struct s_141dfbe60_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
