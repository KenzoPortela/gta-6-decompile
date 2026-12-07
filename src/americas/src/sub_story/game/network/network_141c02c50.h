#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_141c02c50_0 s_140598160_0

#define FD_SLOTS_class_1463e30f0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e30f0_vtbl { FD_SLOTS_class_1463e30f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e30f0_vtbl) == 56, "");
#define FD_FIELDS_class_1463e30f0 FD_FIELDS_class_1466c7160
struct class_1463e30f0 { union { struct class_1463e30f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e30f0 
#ifdef __cplusplus
int8_t vf4(); struct class_1463e30f0 * ctor(struct class_1463e3020 *a2); struct class_1463e30f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e30f0) == 1640, "");

struct class_1463e30f0;
struct s_140598160_0;

void sub_141c02c50(struct s_141c02c50_0 *a1, struct class_1463e30f0 *a2);

#ifdef __cplusplus
}
#endif
