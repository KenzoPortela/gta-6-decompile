#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670fc40 FD_SLOTS_class_1463cd890
struct class_14670fc40_vtbl { FD_SLOTS_class_14670fc40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670fc40_vtbl) == 392, "");
#define FD_FIELDS_class_14670fc40 FD_FIELDS_class_1463cd890
struct class_14670fc40 { union { struct class_14670fc40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670fc40 
#ifdef __cplusplus
void vf40(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670fc40) == 152, "");

struct class_14670fc40;

extern const uint8_t g_14670fc40[];

struct class_14670fc40 *sub_144c7c150(uint64_t a1);
struct class_14670fc40 *sub_144c7c190(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
