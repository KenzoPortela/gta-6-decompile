#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1426f4d80_32 s_1400019e0_34
#define s_1426f4e60_32 s_140002320_36
#define s_1426f4e60_33 s_140002320_36
#define s_1426f4e60_34 s_1400019e0_34
#define s_1426f4e60_35 s_1400019e0_34
#define s_1426f5010_1 s_1420e13b0_32
#define s_1426f5030_32 s_140001440_34
#define s_1426f5030_33 s_140001440_34

#define FD_SLOTS_class_1462b9200 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462b9200_vtbl { FD_SLOTS_class_1462b9200 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b9200_vtbl) == 1128, "");
#define FD_SLOTS_class_146227360 FD_SLOTS_class_1462b9200
struct class_146227360_vtbl { FD_SLOTS_class_146227360 } __attribute__((packed));
_Static_assert(sizeof(struct class_146227360_vtbl) == 1128, "");
#define FD_FIELDS_class_1462b9200 FD_FIELDS_class_14620d720
struct class_1462b9200 { union { struct class_1462b9200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b9200 
#ifdef __cplusplus
struct class_1462b9200 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b9200) == 1640, "");
#define FD_FIELDS_class_146227360 FD_FIELDS_class_1462b9200
struct class_146227360 { union { struct class_146227360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146227360 
#ifdef __cplusplus
int32_t vf7(void *a2, uint64_t a3); int8_t vf2(struct s_1420e13b0_32 *a2); struct class_146227360 * ctor(uint64_t a2, void *a3, void *a4); struct class_146227360 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146227360) == 1640, "");

struct class_146227360;
struct class_1462b9200;
struct s_1420e13b0_32;

extern const uint8_t g_146227360[];
extern const uint8_t g_1462b9200[];


#ifdef __cplusplus
}
#endif
