#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_140138e50.h"
#define s_14161dd50_1 s_141109050_1
#define s_14161dd50_32 s_141109050_32
#define s_141109210_0 s_1401a3360_32

#define FD_SLOTS_class_1466786c0 FD_SLOTS_class_14668baa0
struct class_1466786c0_vtbl { FD_SLOTS_class_1466786c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466786c0_vtbl) == 192, "");
#define FD_FIELDS_class_1466786c0 FD_FIELDS_class_14668baa0
struct class_1466786c0 { union { struct class_1466786c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466786c0 
#ifdef __cplusplus
struct class_1466786c0 * ctor(void *a2); struct class_1466786c0 * vf0(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466786c0) == 272, "");

struct class_1466786c0;
struct s_1401a3360_32;
struct s_141109050_1;

extern const uint8_t g_1466786c0[];

uint64_t sub_14161dd40(struct s_141109210_0 *a1, struct s_14161dd50_1 *a2);
struct class_1466786c0 *sub_14161dd50(struct s_141109210_0 *a1, struct s_14161dd50_1 *a2);

#ifdef __cplusplus
}
#endif
