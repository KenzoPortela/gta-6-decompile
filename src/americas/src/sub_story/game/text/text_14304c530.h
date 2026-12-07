#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_14304c950_32 s_1400016d0_33
#define s_14304c750_32 s_140001440_32
#define s_14304c810_32 s_140b2ce50_33
#define s_14304c8b0_32 s_140b2ce50_33

#define FD_SLOTS_class_1463be090 FD_SLOTS_class_1463fa7c0
struct class_1463be090_vtbl { FD_SLOTS_class_1463be090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463be090_vtbl) == 1056, "");
#define FD_FIELDS_class_1463be090 FD_FIELDS_class_1463fa7c0
struct class_1463be090 { union { struct class_1463be090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463be090 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); struct class_1463be090 * ctor(uint8_t a2, uint32_t a3, struct class_1463be090 *a4); struct class_1463be090 * deleting_dtor(uint32_t a2); struct class_1463be090 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463be090) == 2936, "");
#define s_14304c810_0 class_1463be090
#define s_14304c950_0 class_1463be090
#define s_14304c7e0_0 class_1463ca1c0
#define s_14304c8b0_0 class_1463ca1c0
#define s_14304c5c0_32 class_146628a10
#define s_14304c690_32 class_146628a10

struct class_1463be090;

extern const uint8_t g_1463be090[];

void sub_14304c7e0(struct class_1463be090 *a1, void *a2);
void sub_14304c810(struct class_1463be090 *a1, uint32_t a2);
void sub_14304c8b0(struct class_1463be090 *a1, uint32_t a2);
void sub_14304c950(struct class_1463be090 *a1);

#ifdef __cplusplus
}
#endif
