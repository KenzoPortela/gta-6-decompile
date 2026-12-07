#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_141492a40_0 s_140007210_32
#define s_141492ae0_2 s_140001830_35
#define s_141492b90_0 s_141492ae0_0
#define s_141492b90_2 s_140001830_35
#define s_141492c40_2 s_140001830_35
#define s_144ef3fe0_0 s_1400016d0_33

#define FD_SLOTS_class_1462242f0 FD_SLOTS_class_146209880
struct class_1462242f0_vtbl { FD_SLOTS_class_1462242f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462242f0_vtbl) == 1120, "");
#define FD_SLOTS_class_146224750 FD_SLOTS_class_14620d720
struct class_146224750_vtbl { FD_SLOTS_class_146224750 } __attribute__((packed));
_Static_assert(sizeof(struct class_146224750_vtbl) == 1120, "");
#define FD_SLOTS_class_146224bb0 FD_SLOTS_class_14620d720
struct class_146224bb0_vtbl { FD_SLOTS_class_146224bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146224bb0_vtbl) == 1120, "");
#define FD_FIELDS_class_1462242f0 FD_FIELDS_class_146209880
struct class_1462242f0 { union { struct class_1462242f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462242f0 
#ifdef __cplusplus
struct class_1462242f0 * ctor(struct s_1400016d0_33 *a2, struct s_14007c4d0_32 *a3, uint32_t a4); struct s_1426f3b80_16 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462242f0) == 1640, "");
#define FD_FIELDS_class_146224750 FD_FIELDS_class_14620d720
struct class_146224750 { union { struct class_146224750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146224750 
#ifdef __cplusplus
struct class_146224750 * ctor(struct s_1400016d0_33 *a2, struct s_14007c4d0_32 *a3, uint32_t a4); struct s_1426f3b80_16 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146224750) == 1640, "");
#define FD_FIELDS_class_146224bb0 FD_FIELDS_class_14620d720
struct class_146224bb0 { union { struct class_146224bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146224bb0 
#ifdef __cplusplus
struct class_146224bb0 * ctor(struct s_1400016d0_33 *a2, struct s_14007c4d0_32 *a3, uint32_t a4); struct class_146224bb0 * ctor_2(struct s_14003aff0_32 *a2); struct class_146224bb0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146224bb0) == 1640, "");
struct s_141492ae0_0 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[136];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[145];
    uint8_t f0x18d_8;
    uint8_t f0x18e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141492ae0_0) == 399, "");
struct s_141492c40_0 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[136];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[145];
    uint16_t f0x18d_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141492c40_0) == 399, "");

struct s_140007210_32;
struct s_141492ae0_0;
struct s_140001830_35;
struct s_141492ae0_0;
struct s_140001830_35;
struct s_141492c40_0;
struct s_140001830_35;
struct s_1400016d0_33;

void sub_141492a40(struct s_141492a40_0 *a1, uint16_t a2, uint16_t a3, uint32_t a4);
void sub_141492ae0(struct s_141492ae0_0 *a1, struct s_144ef3fe0_0 *a2, struct s_141492ae0_2 *a3, uint16_t a4);
void sub_141492b90(struct s_141492b90_0 *a1, struct s_144ef3fe0_0 *a2, struct s_141492b90_2 *a3, uint16_t a4);
void sub_141492c40(struct s_141492c40_0 *a1, struct s_144ef3fe0_0 *a2, struct s_141492c40_2 *a3, uint16_t a4);

#ifdef __cplusplus
}
#endif
