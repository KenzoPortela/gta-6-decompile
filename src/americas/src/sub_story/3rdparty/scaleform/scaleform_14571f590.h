#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#define s_14571f860_0 s_140107cf0_0

#define FD_SLOTS_class_1463d1950 FD_SLOTS_class_1466d09d0 \
    fn_t vf6;
struct class_1463d1950_vtbl { FD_SLOTS_class_1463d1950 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d1950_vtbl) == 56, "");
#define FD_FIELDS_class_1463d1950 FD_FIELDS_class_1466d09d0
struct class_1463d1950 { union { struct class_1463d1950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d1950 
#ifdef __cplusplus
int32_t vf6(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d1950) == 80, "");

struct class_1463d1950;
struct class_14659e650;
struct s_140107cf0_0;

extern uint64_t g_146da9458;

int8_t sub_14571f7b0(void *a1, void *a2);
struct class_14659e650 *class_1466a1730__vf2(void);
void sub_14571f860(struct s_14571f860_0 *a1);

#ifdef __cplusplus
}
#endif
