#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"

#define FD_SLOTS_class_14636a4e0 FD_SLOTS_class_14636a2d0
struct class_14636a4e0_vtbl { FD_SLOTS_class_14636a4e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636a4e0_vtbl) == 504, "");
#define FD_SLOTS_class_14636a8e0 FD_SLOTS_class_14636a4e0
struct class_14636a8e0_vtbl { FD_SLOTS_class_14636a8e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636a8e0_vtbl) == 504, "");
#define FD_FIELDS_class_14636a4e0 FD_FIELDS_class_14636a2d0
struct class_14636a4e0 { union { struct class_14636a4e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636a4e0 
#ifdef __cplusplus
int8_t vf59(); struct class_14636a4e0 * ctor(void *a2); struct class_14636a4e0 * vf4(); struct class_1463710a0 * vf54(); uint64_t vf53(); void * vf26(void *a2); void * vf55(void *a2); void * vf56(void *a2); void * vf57(void *a2); void * vf58(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636a4e0) == 40, "");
#define FD_FIELDS_class_14636a8e0 FD_FIELDS_class_14636a4e0
struct class_14636a8e0 { union { struct class_14636a8e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636a8e0 
#ifdef __cplusplus
struct class_14636a8e0 * ctor(struct class_14636fbb0 *a2); void vf53(uint64_t a2, struct s_142d2b080_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636a8e0) == 40, "");

struct class_14636a8e0;
struct class_14636fbb0;

extern const uint8_t g_14636a8e0[];

int8_t class_14636fbb0__vf2(uint64_t a1, uint32_t a2);
void *class_14636fbb0__vf3(uint64_t a1, void *a2);
void *sub_142d2ae40(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
