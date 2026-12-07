#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#define s_1409e4610_0 s_14052fd40_0
#define s_1409e4610_32 s_14052fd70_32

#define FD_SLOTS_class_1461acbf0 FD_SLOTS_class_1461acb70
struct class_1461acbf0_vtbl { FD_SLOTS_class_1461acbf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461acbf0_vtbl) == 64, "");
#define FD_FIELDS_class_1461acbf0 FD_FIELDS_class_1461acb70
struct class_1461acbf0 { union { struct class_1461acbf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461acbf0 
#ifdef __cplusplus
struct class_1461acbf0 * ctor(uint32_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461acbf0) == 16, "");

struct class_1461acbf0;
struct s_14052fd40_0;

extern const uint8_t g_1461acbf0[];

uint64_t sub_1409e4610(struct s_1409e4610_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
