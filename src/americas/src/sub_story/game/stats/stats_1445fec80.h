#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"

#define FD_SLOTS_class_146650230 FD_SLOTS_class_146647ba0
struct class_146650230_vtbl { FD_SLOTS_class_146650230 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650230_vtbl) == 32, "");
#define FD_FIELDS_class_146650230 FD_FIELDS_class_146647ba0
struct class_146650230 { union { struct class_146650230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146650230 
#ifdef __cplusplus
struct class_146648870 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146650230) == 67, "");

struct class_146650230;

extern const uint8_t g_146650230[];

struct class_146650230 *sub_1445fec80(void);

#ifdef __cplusplus
}
#endif
