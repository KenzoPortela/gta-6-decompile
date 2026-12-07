#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1426f5a20_2 s_1400016d0_33
#define s_1426f5a20_32 s_1400019e0_34
#define s_1426f5a20_33 s_1400019e0_34
#define s_1426f5b30_32 s_140001440_34
#define s_1426f5b30_33 s_14003d350_38
#define s_1426f5b30_34 s_140002320_36
#define s_1426f5b30_35 s_1400019e0_34
#define s_1426f5b30_36 s_1400019e0_34
#define s_1426f5cf0_1 s_1426f5cf0_0
#define s_1426f5d80_0 s_1401d36d0_35
#define s_1426f5d80_32 s_140002320_36
#define s_144ef3fe0_0 s_1400016d0_33

#define FD_SLOTS_class_1462b0e60 FD_SLOTS_class_146209880 \
    fn_t vf140;
struct class_1462b0e60_vtbl { FD_SLOTS_class_1462b0e60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b0e60_vtbl) == 1128, "");
#define FD_FIELDS_class_1462b0e60 FD_FIELDS_class_146209880
struct class_1462b0e60 { union { struct class_1462b0e60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b0e60 
#ifdef __cplusplus
struct class_1462b0e60 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b0e60) == 1640, "");
struct s_1426f5cf0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[140];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426f5cf0_0) == 196, "");

struct class_146228990;
struct class_1462b0e60;
struct s_1400016d0_33;
struct s_1426f5cf0_0;
struct s_1426f5cf0_0;
struct s_1401d36d0_35;
struct s_1400016d0_33;

extern const uint8_t g_146228990[];
extern const uint8_t g_1462b0e60[];

int8_t sub_1426f5cf0(struct s_1426f5cf0_0 *a1, struct s_1426f5cf0_1 *a2);
uint64_t sub_1426f5d80(struct s_1426f5d80_0 *a1);

#ifdef __cplusplus
}
#endif
