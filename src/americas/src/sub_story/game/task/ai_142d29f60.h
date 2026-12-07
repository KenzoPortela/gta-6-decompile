#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"

#define FD_SLOTS_class_14636b960 FD_SLOTS_class_14636b720
struct class_14636b960_vtbl { FD_SLOTS_class_14636b960 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636b960_vtbl) == 576, "");
#define FD_FIELDS_class_14636b960 FD_FIELDS_class_14636b720
struct class_14636b960 { union { struct class_14636b960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636b960 
#ifdef __cplusplus
struct class_14636b960 * ctor(struct class_146375f50 *a2); void vf53(struct s_142d1ffc0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636b960) == 40, "");

struct class_14636b960;
struct class_146375f50;

extern const uint8_t g_14636b960[];

int8_t class_146375f50__vf2(uint64_t a1, uint32_t a2);
void *class_146375f50__vf3(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
