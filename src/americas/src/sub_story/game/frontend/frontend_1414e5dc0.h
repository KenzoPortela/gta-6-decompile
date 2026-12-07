#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e3180 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e3180_vtbl { FD_SLOTS_class_1463e3180 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3180_vtbl) == 56, "");
#define FD_FIELDS_class_1463e3180 FD_FIELDS_class_1466c7160
struct class_1463e3180 { union { struct class_1463e3180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e3180 
#ifdef __cplusplus
int8_t vf4(); struct class_1463e3180 * ctor(struct class_1463e3130 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3180) == 1640, "");
#define s_1414e5dd0_32 class_1463e3130
#define s_1414e5dd0_0 class_1463e3180

struct class_1463e3180;

void sub_1414e5dd0(struct class_1463e3180 *a1);

#ifdef __cplusplus
}
#endif
