#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_142709d00_32 s_1400019e0_34
#define s_142709db0_32 s_140002320_36
#define s_142709db0_33 s_1400019e0_34
#define s_142709ec0_1 s_140001830_35
#define s_142709ec0_32 s_140001440_34

#define FD_SLOTS_class_1462dbcd0 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462dbcd0_vtbl { FD_SLOTS_class_1462dbcd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462dbcd0_vtbl) == 1128, "");
#define FD_SLOTS_class_146253670 FD_SLOTS_class_1462dbcd0
struct class_146253670_vtbl { FD_SLOTS_class_146253670 } __attribute__((packed));
_Static_assert(sizeof(struct class_146253670_vtbl) == 1128, "");
#define FD_FIELDS_class_1462dbcd0 FD_FIELDS_class_14620d720
struct class_1462dbcd0 { union { struct class_1462dbcd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462dbcd0 
#ifdef __cplusplus
struct class_1462dbcd0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462dbcd0) == 1640, "");
#define FD_FIELDS_class_146253670 FD_FIELDS_class_1462dbcd0
struct class_146253670 { union { struct class_146253670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146253670 
#ifdef __cplusplus
int32_t vf7(struct s_140001830_35 *a2, uint64_t a3); struct class_146253670 * ctor(uint64_t a2, uint32_t a3, uint32_t a4); struct class_146253670 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146253670) == 1640, "");

struct class_146253670;
struct class_1462dbcd0;
struct s_140001830_35;

extern const uint8_t g_146253670[];
extern const uint8_t g_1462dbcd0[];


#ifdef __cplusplus
}
#endif
