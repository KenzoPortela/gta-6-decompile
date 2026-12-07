#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1427092b0_32 s_1400019e0_34
#define s_1427092b0_33 s_14003d350_38
#define s_142709380_32 s_140001440_34
#define s_142709380_33 s_14003d350_38
#define s_142709380_34 s_1400019e0_34
#define s_142709540_32 s_140001440_34

#define FD_SLOTS_class_1462db3f0 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462db3f0_vtbl { FD_SLOTS_class_1462db3f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462db3f0_vtbl) == 1128, "");
#define FD_SLOTS_class_146252d90 FD_SLOTS_class_1462db3f0
struct class_146252d90_vtbl { FD_SLOTS_class_146252d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146252d90_vtbl) == 1128, "");
#define FD_FIELDS_class_1462db3f0 FD_FIELDS_class_14620d720
struct class_1462db3f0 { union { struct class_1462db3f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462db3f0 
#ifdef __cplusplus
struct class_1462db3f0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462db3f0) == 1640, "");
#define FD_FIELDS_class_146252d90 FD_FIELDS_class_1462db3f0
struct class_146252d90 { union { struct class_146252d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146252d90 
#ifdef __cplusplus
int32_t vf7(void *a2, uint64_t a3); int8_t vf2(struct s_1427094f0_1 *a2); struct class_146252d90 * ctor(uint8_t a2, float a3, uint32_t a4, uint64_t a5); struct class_146252d90 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146252d90) == 1640, "");
struct s_1427094f0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[172];
    uint32_t f0xc0_32;
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint32_t f0xc8_32;
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427094f0_1) == 205, "");

struct class_146252d90;
struct class_1462db3f0;
struct s_1427094f0_1;

extern const uint8_t g_146252d90[];
extern const uint8_t g_1462db3f0[];


#ifdef __cplusplus
}
#endif
