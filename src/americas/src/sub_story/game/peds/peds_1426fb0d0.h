#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1426fb0d0_2 s_1400016d0_33
#define s_1426fb0d0_32 s_1400019e0_34
#define s_1426fb0d0_33 s_1400019e0_34
#define s_1426fb3e0_1 s_1400df830_33
#define s_1426fb3e0_32 s_140001440_34
#define s_1426fb3e0_33 s_140001440_34
#define s_1426fb540_32 s_140002320_36
#define s_1426fb590_32 s_140002320_36
#define s_1426fb600_32 s_140001440_34

#define FD_SLOTS_class_1462b12d0 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462b12d0_vtbl { FD_SLOTS_class_1462b12d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b12d0_vtbl) == 1128, "");
#define FD_SLOTS_class_146231320 FD_SLOTS_class_1462b12d0
struct class_146231320_vtbl { FD_SLOTS_class_146231320 } __attribute__((packed));
_Static_assert(sizeof(struct class_146231320_vtbl) == 1128, "");
#define FD_FIELDS_class_1462b12d0 FD_FIELDS_class_14620d720
struct class_1462b12d0 { union { struct class_1462b12d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b12d0 
#ifdef __cplusplus
struct class_1462b12d0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b12d0) == 1640, "");
#define FD_FIELDS_class_146231320 FD_FIELDS_class_1462b12d0
struct class_146231320 { union { struct class_146231320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146231320 
#ifdef __cplusplus
int32_t vf7(struct s_1400df830_33 *a2, uint64_t a3); int8_t vf2(struct s_1426fb360_1 *a2); struct class_146231320 * ctor(void *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint16_t a5, uint32_t a6, uint32_t a7, uint32_t a8); struct class_146231320 * vf1(); uint64_t sub_1426fb540(); uint64_t vf61(); void * vf62();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146231320) == 1640, "");
struct s_1426fb360_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[172];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[4];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[4];
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426fb360_1) == 240, "");

struct class_146231320;
struct class_1462b12d0;
struct s_1400016d0_33;
struct s_1426fb360_1;
struct s_1400df830_33;

extern const uint8_t g_146231320[];
extern const uint8_t g_1462b12d0[];


#ifdef __cplusplus
}
#endif
