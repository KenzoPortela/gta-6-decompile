#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"

#define FD_SLOTS_class_146486df0 FD_SLOTS_class_146484c40
struct class_146486df0_vtbl { FD_SLOTS_class_146486df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146486df0_vtbl) == 152, "");
#define FD_FIELDS_class_146486df0 FD_FIELDS_class_146484c40
struct class_146486df0 { union { struct class_146486df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146486df0 
#ifdef __cplusplus
struct class_146486df0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146486df0) == 336, "");

struct class_146486df0;

extern const uint8_t g_146486df0[];

struct class_146486df0 *sub_1436785a0(void);
void sub_1436785e0(uint64_t a1, struct class_146486df0 *a2);

#ifdef __cplusplus
}
#endif
