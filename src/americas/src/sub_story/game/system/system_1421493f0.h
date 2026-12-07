#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1421484f0.h"

#define FD_SLOTS_class_14670e650 FD_SLOTS_class_146711340
struct class_14670e650_vtbl { FD_SLOTS_class_14670e650 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670e650_vtbl) == 392, "");
#define FD_FIELDS_class_14670e650 FD_FIELDS_class_146711340
struct class_14670e650 { union { struct class_14670e650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670e650 
#ifdef __cplusplus
void vf40(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670e650) == 152, "");

struct class_14670e650;

extern const uint8_t g_14670e650[];

struct class_14670e650 *sub_1421493f0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
