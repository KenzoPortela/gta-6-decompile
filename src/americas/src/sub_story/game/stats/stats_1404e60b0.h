#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"

#define FD_SLOTS_class_14659fed0 FD_SLOTS_class_14659ef10
struct class_14659fed0_vtbl { FD_SLOTS_class_14659fed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659fed0_vtbl) == 576, "");
#define FD_FIELDS_class_14659fed0 FD_FIELDS_class_14659ef10 \
    uint8_t _pad_0x26[2]; \
    uint8_t f0x28_8;
struct class_14659fed0 { union { struct class_14659fed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659fed0 
#ifdef __cplusplus
int8_t vf56(uint64_t a2, struct s_14100aec0_32 *a3); int8_t vf66(uint64_t a2, struct s_1420ac2d0_2 *a3); struct class_14659fed0 * ctor(uint8_t a2); void vf36(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5); void vf57(void *a2, struct s_141627570_2 *a3); void vf65(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659fed0) == 41, "");
#define s_1404e60b0_3 class_14659e760

#define s_1404e60b0_3 class_14659e760
struct class_14659e760;

uint64_t sub_1404e60b0(void *a1, uint64_t a2, uint64_t a3, struct s_1404e60b0_3 *a4);

#ifdef __cplusplus
}
#endif
