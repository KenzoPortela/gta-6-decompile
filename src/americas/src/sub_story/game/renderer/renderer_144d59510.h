#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#define s_144d59510_32 s_1402bc1e0_32
#define s_145490090_0 s_14041fc70_0

#define FD_SLOTS_class_1467478e0 FD_SLOTS_class_14663e320
struct class_1467478e0_vtbl { FD_SLOTS_class_1467478e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467478e0_vtbl) == 200, "");
#define FD_FIELDS_class_1467478e0 FD_FIELDS_class_14663e320 \
    uint64_t f0xb8_64; \
    uint64_t f0xc0_64;
struct class_1467478e0 { union { struct class_1467478e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467478e0 
#ifdef __cplusplus
struct class_1467478e0 * ctor(struct class_14663e220 *a2); void vf11(uint32_t a2, struct s_144d59620_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467478e0) == 200, "");
#define s_144d59510_2 class_14663e220

struct class_1467478e0;
#define s_140d04dc0_1 class_14663e220
struct class_14663e220;
#define s_144d59510_2 class_14663e220
struct class_14663e220;
struct s_14041fc70_0;

extern const uint8_t g_1467478e0[];

uint64_t class_146747e90__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d59510_2 *a3);

#ifdef __cplusplus
}
#endif
