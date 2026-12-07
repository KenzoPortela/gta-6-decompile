#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_141feb9b0_0 s_140369160_0

#define FD_SLOTS_class_1463a8ec0 FD_SLOTS_class_146209880 \
    fn_t vf140;
struct class_1463a8ec0_vtbl { FD_SLOTS_class_1463a8ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a8ec0_vtbl) == 1128, "");
#define FD_FIELDS_class_1463a8ec0 FD_FIELDS_class_146209880
struct class_1463a8ec0 { union { struct class_1463a8ec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a8ec0 
#ifdef __cplusplus
int32_t vf7(void *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a8ec0) == 1640, "");

struct class_1463a8ec0;
struct s_140369160_0;

extern const uint8_t g_1463a8ec0[];

void sub_141feb9b0(struct s_141feb9b0_0 *a1, void *a2);
struct class_1463a8ec0 *class_1463a8ec0__vf1(void);

#ifdef __cplusplus
}
#endif
