#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_142037c40_32 s_1402f1740_32
#define s_142037c40_34 s_140082570_33
#define s_142037c40_35 s_1405fdec0_35
#define s_142037c40_37 s_140704910_1

#define FD_SLOTS_class_146477180 FD_SLOTS_class_14647ba30
struct class_146477180_vtbl { FD_SLOTS_class_146477180 } __attribute__((packed));
_Static_assert(sizeof(struct class_146477180_vtbl) == 88, "");
#define FD_FIELDS_class_146477180 FD_FIELDS_class_14647ba30 \
    uint16_t f0x18_16; \
    uint8_t _pad_0x1a[6]; \
    uint64_t f0x20_64;
struct class_146477180 { union { struct class_146477180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146477180 
#ifdef __cplusplus
int8_t vf5(); struct class_146477180 * ctor(uint64_t a2, struct class_1464775f0 *a3); struct class_146477180 * vf3(uint32_t a2); void vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146477180) == 40, "");
struct s_142037c40_36 {
    uint8_t _pad_0x0[372];
    uint32_t f0x174_32;
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142037c40_36) == 384, "");
#define s_142037c40_33 class_1463035f0

struct class_146477180;


#ifdef __cplusplus
}
#endif
