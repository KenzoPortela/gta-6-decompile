#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_140699660_2 s_1400016d0_33
#define s_140699660_53 s_14002ca80_1
#define s_140699660_45 s_14002cd70_0
#define s_140699660_32 s_140001550_32
#define s_140699660_33 s_1400095a0_32
#define s_140699660_34 s_14012c050_35
#define s_140699660_37 s_14012c1f0_35
#define s_140699660_39 s_1400095a0_32
#define s_140699660_40 s_140014c20_0
#define s_140699660_41 s_1401f7500_71
#define s_140699660_43 s_1400095a0_32
#define s_140699660_44 s_1400095a0_32
#define s_140699660_46 s_1400095a0_32
#define s_140699660_49 s_140003340_34
#define s_140699660_50 s_140001550_33
#define s_140699660_52 s_14000c2f0_34

#define FD_SLOTS_class_146714550 FD_SLOTS_class_146209880
struct class_146714550_vtbl { FD_SLOTS_class_146714550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146714550_vtbl) == 1120, "");
#define FD_FIELDS_class_146714550 FD_FIELDS_class_146209880
struct class_146714550 { union { struct class_146714550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146714550 
#ifdef __cplusplus
int32_t vf3(); int8_t sub_1419a1e10(); int8_t vf2(struct s_1426f29e0_1 *a2); struct class_146714550 * deleting_dtor(uint32_t a2); struct class_146714550 * vf1(); uint64_t vf95(struct class_1462e6510 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146714550) == 1640, "");
struct s_140699660_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140699660_35) == 16, "");
struct s_140699660_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140699660_36) == 40, "");
struct s_140699660_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140699660_47) == 256, "");
struct s_140699660_48 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140699660_48) == 40, "");
#define s_140699660_51 class_146208640
#define s_140699660_38 class_1462e68f0
#define s_140699660_42 class_1463e5de0

struct class_14653e240;
struct s_1400016d0_33;

extern uint64_t g_1492defb8;

void class_14653e240__vf21(struct class_14653e240 *self, uint64_t a2, struct s_140699660_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
