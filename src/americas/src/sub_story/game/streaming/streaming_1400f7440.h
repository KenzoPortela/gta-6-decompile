#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_1400f7440_0 s_140050480_35

#define FD_SLOTS_class_1463e2310 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e2310_vtbl { FD_SLOTS_class_1463e2310 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2310_vtbl) == 56, "");
#define FD_FIELDS_class_1463e2310 FD_FIELDS_class_1466c7160
struct class_1463e2310 { union { struct class_1463e2310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2310 
#ifdef __cplusplus
int8_t vf4(); struct class_1463e2310 * ctor(struct class_1463e2240 *a2); struct class_1463e2310 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2310) == 1640, "");

struct s_140050480_35;
#define s_144edd980_0 class_1463e2310
struct class_1463e2310;

void sub_1400f7440(struct s_1400f7440_0 *a1, struct s_144edd980_0 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
