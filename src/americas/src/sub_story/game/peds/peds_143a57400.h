#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_1450caf90_0 s_1400016d0_33

#define FD_SLOTS_class_146525a60 FD_SLOTS_class_1463fa7c0
struct class_146525a60_vtbl { FD_SLOTS_class_146525a60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146525a60_vtbl) == 1056, "");
#define FD_FIELDS_class_146525a60 FD_FIELDS_class_1463fa7c0
struct class_146525a60 { union { struct class_146525a60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146525a60 
#ifdef __cplusplus
int32_t vf27(uint64_t a2, uint64_t a3, uint32_t a4); struct class_146525a60 * ctor(struct s_1400016d0_33 *a2); struct class_146525a60 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146525a60) == 2936, "");
#define s_143a57400_32 class_146628a10
#define s_143a57520_32 class_146628a10

struct class_146525a60;
struct s_1400016d0_33;

extern const uint8_t g_146525a60[];

struct class_146525a60 *class_146525eb0__vf5(uint64_t a1, struct s_1450caf90_0 *a2);

#ifdef __cplusplus
}
#endif
