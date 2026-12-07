#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"

#define FD_SLOTS_class_14636ef20 FD_SLOTS_class_14636b720
struct class_14636ef20_vtbl { FD_SLOTS_class_14636ef20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636ef20_vtbl) == 576, "");
#define FD_SLOTS_class_14636f5e0 FD_SLOTS_class_14636ef20
struct class_14636f5e0_vtbl { FD_SLOTS_class_14636f5e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636f5e0_vtbl) == 576, "");
#define FD_FIELDS_class_14636ef20 FD_FIELDS_class_14636b720
struct class_14636ef20 { union { struct class_14636ef20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636ef20 
#ifdef __cplusplus
struct class_14636ef20 * ctor(struct class_1466e5550 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636ef20) == 40, "");
#define FD_FIELDS_class_14636f5e0 FD_FIELDS_class_14636ef20
struct class_14636f5e0 { union { struct class_14636f5e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636f5e0 
#ifdef __cplusplus
struct class_14636f5e0 * ctor(struct class_14636fe20 *a2); void vf53(struct s_142d1ffc0_1 *a2, struct s_142d1ffc0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636f5e0) == 40, "");

struct class_14636f5e0;
struct class_14636fe20;

extern const uint8_t g_14636f5e0[];

int8_t class_14636fe20__vf2(uint64_t a1, uint32_t a2);
void *class_14636fe20__vf3(uint64_t a1, void *a2);
void *sub_142d1fd50(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
