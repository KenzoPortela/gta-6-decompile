#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_1407bb1c0_0 s_1407b7640_2
#define s_1407bb1d0_1 s_1401fc5c0_126
#define s_1407b7730_0 s_1407b7640_0
#define s_1407b7730_3 s_140005030_32
#define s_1407b7640_2 s_1403c72a0_45

#define FD_SLOTS_class_1464765b0 FD_SLOTS_class_14647ba30
struct class_1464765b0_vtbl { FD_SLOTS_class_1464765b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464765b0_vtbl) == 88, "");
#define FD_FIELDS_class_1464765b0 FD_FIELDS_class_14647ba30 \
    uint8_t _pad_0x18[28]; \
    uint8_t f0x34_8;
struct class_1464765b0 { union { struct class_1464765b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464765b0 
#ifdef __cplusplus
int8_t vf5(); struct class_1464765b0 * ctor(void *a2, struct class_146476270 *a3); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464765b0) == 53, "");
struct s_1407bb1d0_2 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bb1d0_2) == 64, "");
#define s_1407bb1d0_0 class_1464765b0

struct class_1464765b0;
struct s_1407b7640_0;
struct s_140005030_32;
struct s_1403c72a0_45;
struct s_1401fc5c0_126;
struct s_1407bb1d0_2;

int32_t sub_1407bb060(struct class_1464765b0 *a1, uint32_t a2, struct s_1407b7730_0 *a3, void *a4);
struct s_1407bb1c0_0 *sub_1407bb1c0(struct s_1407bb1c0_0 *a1);
int8_t sub_1407bb1d0(struct class_1464765b0 *a1, struct s_1407bb1d0_1 *a2, struct s_1407bb1d0_2 *a3, struct s_1407b7730_0 *a4);
uint64_t sub_1407bb310(struct s_1407b7730_0 *a1, void *a2, void *a3, struct s_1407b7730_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
