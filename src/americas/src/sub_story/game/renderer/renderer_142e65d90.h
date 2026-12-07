#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_142e65e50_0 s_140dd2a90_0

#define FD_SLOTS_class_14638d8d0 FD_SLOTS_class_146187b70 \
    fn_t vf2;
struct class_14638d8d0_vtbl { FD_SLOTS_class_14638d8d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638d8d0_vtbl) == 24, "");
#define FD_SLOTS_class_14638d8f0 FD_SLOTS_class_146187b70 \
    fn_t vf2;
struct class_14638d8f0_vtbl { FD_SLOTS_class_14638d8f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638d8f0_vtbl) == 24, "");
#define FD_FIELDS_class_14638d8d0 FD_FIELDS_class_146187b70
struct class_14638d8d0 { union { struct class_14638d8d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638d8d0 
#ifdef __cplusplus
uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638d8d0) == 4232, "");
#define FD_FIELDS_class_14638d8f0 FD_FIELDS_class_146187b70
struct class_14638d8f0 { union { struct class_14638d8f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638d8f0 
#ifdef __cplusplus
uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638d8f0) == 4232, "");

struct class_14638d8d0;
struct class_14638d8f0;
struct class_14659e650;
struct s_140dd2a90_0;

extern uint64_t g_146a453e8;

struct class_14659e650 *class_14638d8f0__vf2(void);
void sub_142e65e50(struct s_142e65e50_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
