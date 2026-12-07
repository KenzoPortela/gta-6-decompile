#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#define s_145797030_1 s_1401b13b0_0

#define FD_SLOTS_class_146378a10 FD_SLOTS_class_146378e80
struct class_146378a10_vtbl { FD_SLOTS_class_146378a10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146378a10_vtbl) == 1128, "");
#define FD_FIELDS_class_146378a10 FD_FIELDS_class_146378e80
struct class_146378a10 { union { struct class_146378a10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146378a10 
#ifdef __cplusplus
int8_t vf2(struct s_142701a60_1 *a2); struct class_146378a10 * ctor(uint32_t a2, uint64_t a3, uint8_t a4); struct class_146378a10 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146378a10) == 1640, "");
#define s_145797030_0 class_1463775d0

#define s_145797030_0 class_1463775d0
struct class_1463775d0;
struct s_1401b13b0_0;

void sub_145797030(struct s_145797030_0 *a1, struct s_145797030_1 *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
