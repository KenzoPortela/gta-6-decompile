#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1421484f0.h"

#define FD_SLOTS_class_14670de80 FD_SLOTS_class_146711340
struct class_14670de80_vtbl { FD_SLOTS_class_14670de80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670de80_vtbl) == 392, "");
#define FD_FIELDS_class_14670de80 FD_FIELDS_class_146711340
struct class_14670de80 { union { struct class_14670de80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670de80 
#ifdef __cplusplus
void vf40(struct class_1463cd830 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670de80) == 152, "");

struct class_14670de80;

extern const uint8_t g_14670de80[];

struct class_14670de80 *sub_1421494d0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
