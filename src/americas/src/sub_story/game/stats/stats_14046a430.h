#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#define s_14046a4f0_33 s_140034e90_1
#define s_14046a8c0_0 s_14003bdc0_0
#define s_14046a4f0_34 s_1400076c0_35
#define s_14046a660_33 s_14003d350_38
#define s_14046a660_34 s_14046a660_32
#define s_14046a660_35 s_14046a660_32
#define s_14046a660_36 s_14046a660_32
#define s_14046a660_37 s_14046a660_32
#define s_14046a8c0_2 s_140005030_32
#define s_14046a8c0_32 s_14003bdc0_32
#define s_14046a970_32 s_14001a900_38
#define s_14046a970_33 s_14001a900_38
#define s_14046a970_34 s_14001a900_38
#define s_14046a970_35 s_14001a900_38
#define s_14046a970_36 s_14001a900_38
#define s_144ffe2e0_0 s_1406947a0_33

#define FD_SLOTS_class_14633bac0 FD_SLOTS_class_14633b830
struct class_14633bac0_vtbl { FD_SLOTS_class_14633bac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633bac0_vtbl) == 32, "");
#define FD_SLOTS_class_14633dd80 FD_SLOTS_class_14633bf90
struct class_14633dd80_vtbl { FD_SLOTS_class_14633dd80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633dd80_vtbl) == 48, "");
#define FD_SLOTS_class_14669aff0 FD_SLOTS_class_146209118
struct class_14669aff0_vtbl { FD_SLOTS_class_14669aff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669aff0_vtbl) == 8, "");
#define FD_FIELDS_class_14633bac0 FD_FIELDS_class_14633b830 \
    uint8_t _pad_0x13[5]; \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[8]; \
    uint64_t f0x28_64;
struct class_14633bac0 { union { struct class_14633bac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633bac0 
#ifdef __cplusplus
struct class_14633bac0 * ctor(void *a2, struct class_14633dd80 *a3); struct class_14633bac0 * vf0(uint32_t a2); void vf3(uint8_t a2, uint64_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633bac0) == 48, "");
#define FD_FIELDS_class_14633dd80 FD_FIELDS_class_14633bf90 \
    uint8_t _pad_0xc[4];
struct class_14633dd80 { union { struct class_14633dd80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633dd80 
#ifdef __cplusplus
struct class_14633dd80 * vf3(); uint64_t vf4(struct s_1406947a0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633dd80) == 16, "");
#define FD_FIELDS_class_14669aff0 FD_FIELDS_class_146209118
struct class_14669aff0 { union { struct class_14669aff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669aff0 
#ifdef __cplusplus
struct class_14669aff0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669aff0) == 408, "");
struct s_14046a4f0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046a4f0_32) == 176, "");
struct s_14046a660_32 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[5];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046a660_32) == 32, "");
#define s_14046a4f0_0 class_14633bac0
#define s_14046a660_0 class_14633bac0
#define s_14046a970_0 class_14633bac0
#define s_14046a4f0_35 class_14667eb80
#define s_14046a8c0_3 class_14667eb80

struct class_14633bac0;
struct class_14633dd80;
struct s_14003bdc0_0;
struct s_140005030_32;
#define s_14046a8c0_3 class_14667eb80
struct class_14667eb80;
struct s_1406947a0_33;

extern const uint8_t g_14633bac0[];
extern const uint8_t g_14669aff0[];
extern uint8_t g_147c17b80[];

uint64_t sub_14046a440(struct s_144ffe2e0_0 *a1, struct class_14633dd80 *a2);
void sub_14046a4f0(struct class_14633bac0 *a1);
void *sub_14046a660(struct class_14633bac0 *a1);
void sub_14046a8a0(struct s_14046a8c0_0 *a1, uint32_t a2, struct s_14046a8c0_3 *a3);
void sub_14046a8c0(struct s_14046a8c0_0 *a1, uint32_t a2, struct s_14046a8c0_2 *a3, struct s_14046a8c0_3 *a4);
void sub_14046a970(struct class_14633bac0 *a1);

#ifdef __cplusplus
}
#endif
