#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_142365e10_0 s_1400016d0_33
#define s_142365e10_32 s_140050480_35

#define FD_SLOTS_class_1461c02f0 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1461c02f0_vtbl { FD_SLOTS_class_1461c02f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c02f0_vtbl) == 1128, "");
#define FD_FIELDS_class_1461c02f0 FD_FIELDS_class_14620d720
struct class_1461c02f0 { union { struct class_1461c02f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c02f0 
#ifdef __cplusplus
struct class_1461c02f0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c02f0) == 1640, "");
#define s_142365ee0_32 class_146628a10

struct class_1461c02f0;
struct class_146209880;
struct s_1400016d0_33;

extern const uint8_t g_1461c02f0[];

void sub_142365e10(struct s_142365e10_0 *a1, void *a2);
struct class_146209880 *sub_142365ee0(struct class_146209880 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
