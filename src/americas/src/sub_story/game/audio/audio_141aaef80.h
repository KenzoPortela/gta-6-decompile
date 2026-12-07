#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#define s_141aaef80_32 s_1404f4ef0_56

#define FD_SLOTS_class_146309b20 FD_SLOTS_class_146309480
struct class_146309b20_vtbl { FD_SLOTS_class_146309b20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146309b20_vtbl) == 96, "");
#define FD_FIELDS_class_146309b20 FD_FIELDS_class_146309480 \
    uint8_t _pad_0x20[24]; \
    uint64_t f0x38_64;
struct class_146309b20 { union { struct class_146309b20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146309b20 
#ifdef __cplusplus
struct class_146309480 * vf3(); struct class_146309b20 * ctor(void *a2, struct s_1400016d0_33 *a3, uint8_t a4); struct class_146309b20 * ctor_2(void *a2, uint32_t a3, struct s_1400016d0_33 *a4, uint32_t a5, uint64_t a6, uint8_t a7); struct class_146309b20 * ctor_3(void *a2, void *a3); struct class_146309b20 * ctor_4(uint32_t a2); struct class_146309b20 * vf0(uint32_t a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146309b20) == 64, "");
#define s_141aaef80_0 class_146309b20

#define s_141aaef80_0 class_146309b20
struct class_146309b20;

void sub_141aaef80(struct s_141aaef80_0 *a1);

#ifdef __cplusplus
}
#endif
