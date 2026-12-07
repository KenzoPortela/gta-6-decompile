#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1426e4280_0 s_1400016d0_33
#define s_1426e4280_32 s_140001550_32
#define s_1426e4280_33 s_140068730_33
#define s_1426e4280_34 s_140001440_32
#define s_1426e4280_36 s_14000c2f0_34
#define s_1426e4280_37 s_140003c30_33
#define s_1426e4280_39 s_140003a10_33
#define s_1426e4280_41 s_140003340_34
#define s_1426e4640_32 s_140001440_32
#define s_1426e4640_33 s_140082570_33
#define s_1426e46c0_1 s_140001440_32
#define s_1426e46c0_32 s_1401af390_32
#define s_1426e47b0_2 s_1426e3a30_2
#define s_140d27d10_1 s_1400016d0_33

#define FD_SLOTS_class_146532670 FD_SLOTS_class_14620d720
struct class_146532670_vtbl { FD_SLOTS_class_146532670 } __attribute__((packed));
_Static_assert(sizeof(struct class_146532670_vtbl) == 1120, "");
#define FD_FIELDS_class_146532670 FD_FIELDS_class_14620d720
struct class_146532670 { union { struct class_146532670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146532670 
#ifdef __cplusplus
int32_t vf86(struct s_140001440_32 *a2); int32_t vf97(struct s_1400016d0_33 *a2); struct class_146532670 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146532670) == 1640, "");
struct s_1426e4280_35 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[4];
    uint64_t f0x3c0_64;
    uint8_t _pad_0x3c8[648];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426e4280_35) == 1624, "");
struct s_1426e4280_40 {
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
    uint8_t _pad_0x1b9[3];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[1168];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426e4280_40) == 1624, "");
struct s_1426e4640_34 {
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
    uint8_t _pad_0x1b9[3];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[7];
    uint8_t f0x1c7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426e4640_34) == 456, "");
#define s_1426e4280_38 class_146628a10

struct class_146532670;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_1426e3a30_2;

void *sub_1426e4280(struct s_1426e4280_0 *a1);
int8_t class_146532670__vf50(uint64_t a1, struct s_1426e4280_0 *a2, struct s_1426e47b0_2 *a3);

#ifdef __cplusplus
}
#endif
