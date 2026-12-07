#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_142327110.h"

#define FD_SLOTS_class_1461befa0 FD_SLOTS_class_1461ba970
struct class_1461befa0_vtbl { FD_SLOTS_class_1461befa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461befa0_vtbl) == 152, "");
#define FD_FIELDS_class_1461befa0 FD_FIELDS_class_1461ba970
struct class_1461befa0 { union { struct class_1461befa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461befa0 
#ifdef __cplusplus
void vf7(uint128_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461befa0) == 136, "");

struct class_1461befa0;

extern const uint8_t g_1461befa0[];
extern const uint8_t g_1461bf038[];
extern const uint8_t g_1461bf048[];
extern const uint8_t g_1461bf058[];
extern const uint8_t g_1461bf068[];
extern const uint8_t g_1461bf078[];

struct class_1461befa0 *sub_142328310(void);
void sub_142328380(uint64_t a1, struct class_1461befa0 *a2);

#ifdef __cplusplus
}
#endif
