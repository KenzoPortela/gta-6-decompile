#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_141441fe0.h"

#define FD_SLOTS_class_146196560 FD_SLOTS_class_146196500
struct class_146196560_vtbl { FD_SLOTS_class_146196560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196560_vtbl) == 88, "");
#define FD_FIELDS_class_146196560 FD_FIELDS_class_146196500
struct class_146196560 { union { struct class_146196560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196560 
#ifdef __cplusplus
int32_t vf8(struct s_14003afa0_32 *a2, struct s_140007b80_0 *a3, struct s_140007b80_0 *a4); struct class_146196560 * ctor(); void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196560) == 40, "");

struct class_146196560;

extern const uint8_t g_146196560[];

struct class_146196560 *sub_142251d30(void);
void sub_142251d60(uint64_t a1, struct class_146196560 *a2);

#ifdef __cplusplus
}
#endif
