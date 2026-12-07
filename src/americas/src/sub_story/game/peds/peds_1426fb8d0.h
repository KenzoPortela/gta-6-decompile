#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1426fb8d0_32 s_1400019e0_34
#define s_1426fb8d0_33 s_1400019e0_34
#define s_1426fba20_32 s_140002320_36
#define s_1426fba20_33 s_140002320_36
#define s_1426fba20_34 s_1400019e0_34
#define s_1426fba20_35 s_1400019e0_34
#define s_1426fbba0_0 s_14006d0b0_0
#define s_1426fbba0_32 s_140002320_36
#define s_144ef3fe0_0 s_1400016d0_33

#define FD_SLOTS_class_1462c2470 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462c2470_vtbl { FD_SLOTS_class_1462c2470 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462c2470_vtbl) == 1128, "");
#define FD_SLOTS_class_146231c00 FD_SLOTS_class_1462c2470
struct class_146231c00_vtbl { FD_SLOTS_class_146231c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146231c00_vtbl) == 1128, "");
#define FD_FIELDS_class_1462c2470 FD_FIELDS_class_14620d720
struct class_1462c2470 { union { struct class_1462c2470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462c2470 
#ifdef __cplusplus
struct class_1462c2470 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462c2470) == 1640, "");
#define FD_FIELDS_class_146231c00 FD_FIELDS_class_1462c2470
struct class_146231c00 { union { struct class_146231c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146231c00 
#ifdef __cplusplus
struct class_146231c00 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3); struct class_146231c00 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146231c00) == 1640, "");

struct class_146231c00;
struct class_1462c2470;
struct s_14006d0b0_0;
struct s_1400016d0_33;

extern const uint8_t g_146231c00[];
extern const uint8_t g_1462c2470[];

uint64_t sub_1426fbba0(struct s_1426fbba0_0 *a1);

#ifdef __cplusplus
}
#endif
