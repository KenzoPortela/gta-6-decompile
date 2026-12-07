#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1421484f0.h"

#define FD_SLOTS_class_146701e50 FD_SLOTS_class_146711340
struct class_146701e50_vtbl { FD_SLOTS_class_146701e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146701e50_vtbl) == 392, "");
#define FD_FIELDS_class_146701e50 FD_FIELDS_class_146711340
struct class_146701e50 { union { struct class_146701e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146701e50 
#ifdef __cplusplus
struct class_146701e50 * ctor(uint64_t a2); void vf40(struct s_1431461b0_0 *a2, uint32_t a3); void vf42(struct s_142148de0_1 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146701e50) == 152, "");

struct class_146701e50;

extern const uint8_t g_146701e50[];

struct class_146701e50 *sub_1414d71d0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
