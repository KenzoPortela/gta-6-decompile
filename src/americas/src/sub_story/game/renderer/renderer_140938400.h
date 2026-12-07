#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140938340.h"

#define FD_SLOTS_class_1465e2ef0 FD_SLOTS_class_1465e2b80
struct class_1465e2ef0_vtbl { FD_SLOTS_class_1465e2ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2ef0_vtbl) == 176, "");
#define FD_FIELDS_class_1465e2ef0 FD_FIELDS_class_1465e2b80 \
    uint8_t _pad_0x94[60];
struct class_1465e2ef0 { union { struct class_1465e2ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e2ef0 
#ifdef __cplusplus
struct class_1465e2ef0 * ctor(struct s_14001b020_1 *a2); struct class_1465e2ef0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2ef0) == 208, "");

struct class_1465e2ef0;

extern const uint8_t g_1465e2ef0[];


#ifdef __cplusplus
}
#endif
