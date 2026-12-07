#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#define s_140349500_32 s_1400189b0_35

#define FD_SLOTS_class_146676c40 FD_SLOTS_class_14668b560
struct class_146676c40_vtbl { FD_SLOTS_class_146676c40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146676c40_vtbl) == 184, "");
#define FD_SLOTS_class_146675620 FD_SLOTS_class_146676c40
struct class_146675620_vtbl { FD_SLOTS_class_146675620 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675620_vtbl) == 184, "");
#define FD_FIELDS_class_146676c40 FD_FIELDS_class_14668b560
struct class_146676c40 { union { struct class_146676c40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146676c40 
#ifdef __cplusplus
int8_t vf2(); int8_t vf3(); struct class_146676c40 * ctor_2(uint64_t a2); void ctor(); void vf1(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146676c40) == 248, "");
#define FD_FIELDS_class_146675620 FD_FIELDS_class_146676c40
struct class_146675620 { union { struct class_146675620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675620 
#ifdef __cplusplus
struct class_146675620 * ctor(void *a2); struct class_146675620 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675620) == 248, "");
#define s_140349490_32 class_146675ab0
#define s_140349490_33 class_146675ab0

struct class_146675620;
struct class_146676c40;

extern const uint8_t g_146676c40[];

void sub_140349460(struct class_146675620 *a1);
void sub_140349470(struct class_146676c40 *a1);

#ifdef __cplusplus
}
#endif
