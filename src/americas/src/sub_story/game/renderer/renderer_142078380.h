#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5240.h"

#define FD_SLOTS_class_14652b700 FD_SLOTS_class_146529820
struct class_14652b700_vtbl { FD_SLOTS_class_14652b700 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652b700_vtbl) == 56, "");
#define FD_FIELDS_class_14652b700 FD_FIELDS_class_146529820
struct class_14652b700 { union { struct class_14652b700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652b700 
#ifdef __cplusplus
int32_t vf4(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652b700) == 24, "");

struct class_14652b700;

extern const uint8_t g_14652b700[];

struct class_14652b700 *sub_142078380(void);

#ifdef __cplusplus
}
#endif
