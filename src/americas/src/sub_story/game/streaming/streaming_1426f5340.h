#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1426f5340_32 s_1400019e0_34
#define s_1426f53e0_32 s_140002320_36
#define s_1426f53e0_33 s_1400019e0_34
#define s_1426f5500_0 s_142221bf0_0
#define s_1426f5500_1 s_140001830_35
#define s_1426f5500_32 s_140001440_34
#define s_1410c8610_0 s_1400016d0_33

#define FD_SLOTS_class_1462b9670 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462b9670_vtbl { FD_SLOTS_class_1462b9670 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b9670_vtbl) == 1128, "");
#define FD_SLOTS_class_1462277d0 FD_SLOTS_class_1462b9670
struct class_1462277d0_vtbl { FD_SLOTS_class_1462277d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462277d0_vtbl) == 1128, "");
#define FD_FIELDS_class_1462b9670 FD_FIELDS_class_14620d720
struct class_1462b9670 { union { struct class_1462b9670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b9670 
#ifdef __cplusplus
struct class_1462b9670 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b9670) == 1640, "");
#define FD_FIELDS_class_1462277d0 FD_FIELDS_class_1462b9670
struct class_1462277d0 { union { struct class_1462277d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462277d0 
#ifdef __cplusplus
int8_t vf2(struct s_1426f54e0_1 *a2); struct class_1462277d0 * ctor(struct s_1400016d0_33 *a2); struct class_1462277d0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462277d0) == 1640, "");
struct s_1426f54e0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[164];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426f54e0_1) == 188, "");

struct class_1462277d0;
struct class_1462b9670;
struct s_1400016d0_33;
struct s_1426f54e0_1;
struct s_142221bf0_0;
struct s_140001830_35;

extern const uint8_t g_1462277d0[];
extern const uint8_t g_1462b9670[];

int32_t sub_1426f5500(struct s_1426f5500_0 *a1, struct s_1426f5500_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
