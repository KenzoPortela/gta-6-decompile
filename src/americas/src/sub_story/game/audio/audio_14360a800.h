#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141ba2a40.h"

#define FD_SLOTS_class_146479a30 FD_SLOTS_class_1464856f0
struct class_146479a30_vtbl { FD_SLOTS_class_146479a30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479a30_vtbl) == 48, "");
#define FD_FIELDS_class_146479a30 FD_FIELDS_class_1464856f0
struct class_146479a30 { union { struct class_146479a30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146479a30 
#ifdef __cplusplus
uint64_t vf5(struct s_14004dc20_0 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146479a30) == 192, "");

struct class_146479a30;

extern const uint8_t g_146479a30[];

void sub_14360a800(uint64_t a1, struct class_146479a30 *a2);

#ifdef __cplusplus
}
#endif
