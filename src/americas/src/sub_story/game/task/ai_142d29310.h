#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"

#define FD_SLOTS_class_14636c4a0 FD_SLOTS_class_14636bde0
struct class_14636c4a0_vtbl { FD_SLOTS_class_14636c4a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636c4a0_vtbl) == 576, "");
#define FD_FIELDS_class_14636c4a0 FD_FIELDS_class_14636bde0
struct class_14636c4a0 { union { struct class_14636c4a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636c4a0 
#ifdef __cplusplus
struct class_14636c4a0 * ctor(struct class_146375fe0 *a2); void vf53(struct s_142d1ffc0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636c4a0) == 40, "");

struct class_14636c4a0;
struct class_146375fe0;

extern const uint8_t g_14636c4a0[];

int8_t class_146375fe0__vf2(uint64_t a1, uint32_t a2);
void *class_146375fe0__vf3(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
