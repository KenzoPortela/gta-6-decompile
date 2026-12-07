#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1426f9480_1 s_14003d350_38
#define s_1426f9480_2 s_14003d350_38
#define s_1426f9480_32 s_1400019e0_34
#define s_1426f9480_33 s_1400019e0_34
#define s_1426f9590_32 s_140001440_34
#define s_1426f9590_33 s_14003d350_38
#define s_1426f9590_34 s_140001440_34
#define s_1426f9590_35 s_14003d350_38
#define s_1426f9590_36 s_1400019e0_34
#define s_1426f9590_37 s_1400019e0_34
#define s_1426f97d0_32 s_140001440_34
#define s_1426f9850_32 s_140001440_34

#define FD_SLOTS_class_1462c0e40 FD_SLOTS_class_146209880 \
    fn_t vf140;
struct class_1462c0e40_vtbl { FD_SLOTS_class_1462c0e40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462c0e40_vtbl) == 1128, "");
#define FD_SLOTS_class_146230160 FD_SLOTS_class_1462c0e40
struct class_146230160_vtbl { FD_SLOTS_class_146230160 } __attribute__((packed));
_Static_assert(sizeof(struct class_146230160_vtbl) == 1128, "");
#define FD_FIELDS_class_1462c0e40 FD_FIELDS_class_146209880
struct class_1462c0e40 { union { struct class_1462c0e40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462c0e40 
#ifdef __cplusplus
struct class_1462c0e40 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462c0e40) == 1640, "");
#define FD_FIELDS_class_146230160 FD_FIELDS_class_1462c0e40
struct class_146230160 { union { struct class_146230160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146230160 
#ifdef __cplusplus
int8_t vf2(struct s_1426f9790_1 *a2); struct class_146230160 * ctor(struct s_14003d350_38 *a2, struct s_14003d350_38 *a3, uint8_t a4); struct class_146230160 * vf1(); uint64_t vf58(); uint64_t vf62();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146230160) == 1640, "");
struct s_1426f9790_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[172];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[7];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426f9790_1) == 208, "");

struct class_146230160;
struct class_1462c0e40;
struct s_14003d350_38;
struct s_14003d350_38;
struct s_1426f9790_1;

extern const uint8_t g_146230160[];
extern const uint8_t g_1462c0e40[];


#ifdef __cplusplus
}
#endif
