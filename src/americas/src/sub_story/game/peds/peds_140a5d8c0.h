#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1412d13f0.h"

#define FD_SLOTS_class_1463cf280 FD_SLOTS_class_1463cf160
struct class_1463cf280_vtbl { FD_SLOTS_class_1463cf280 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf280_vtbl) == 88, "");
#define FD_FIELDS_class_1463cf280 FD_FIELDS_class_1463cf160 \
    uint8_t _pad_0x1d[3]; \
    uint64_t f0x20_64;
struct class_1463cf280 { union { struct class_1463cf280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cf280 
#ifdef __cplusplus
int32_t vf6(); struct class_1463cf280 * ctor(uint64_t a2, uint32_t a3); void vf2(); void vf3(); void vf7(struct s_14317dd80_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf280) == 40, "");

struct class_1463cf280;


#ifdef __cplusplus
}
#endif
