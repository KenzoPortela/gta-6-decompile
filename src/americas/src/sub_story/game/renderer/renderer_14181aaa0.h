#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_14181adc0_0 s_140db62b0_0

#define FD_SLOTS_class_14624b4e0 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_14624b4e0_vtbl { FD_SLOTS_class_14624b4e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14624b4e0_vtbl) == 1128, "");
#define FD_FIELDS_class_14624b4e0 FD_FIELDS_class_14620d720
struct class_14624b4e0 { union { struct class_14624b4e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14624b4e0 
#ifdef __cplusplus
struct class_14624b4e0 * ctor(uint32_t a2); struct class_14624b4e0 * ctor_2(void *a2); struct class_14624b4e0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14624b4e0) == 1640, "");
#define s_14181aaa0_0 class_146627e80

struct class_1466263c0;
struct class_1466264d0;
struct class_1466266f0;
struct class_146627bd0;
struct class_146627e80;
struct s_140db62b0_0;

extern const uint8_t g_146627bd0[];

void sub_14181aaa0(struct class_146627e80 *a1, uint32_t a2);
void sub_14181adc0(struct s_14181adc0_0 *a1);

#ifdef __cplusplus
}
#endif
