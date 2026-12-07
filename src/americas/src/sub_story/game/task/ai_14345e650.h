#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_14345e940_32 s_140001440_32
#define s_14345eba0_32 s_14345e940_32
#define s_14345e940_33 s_140568120_33
#define s_1450caf90_0 s_1400016d0_33

#define FD_SLOTS_class_146407d10 FD_SLOTS_class_1463fa7c0
struct class_146407d10_vtbl { FD_SLOTS_class_146407d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146407d10_vtbl) == 1056, "");
#define FD_FIELDS_class_146407d10 FD_FIELDS_class_1463fa7c0
struct class_146407d10 { union { struct class_146407d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146407d10 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); struct class_146407d10 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3); struct class_146407d10 * deleting_dtor(uint32_t a2); struct class_146407d10 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146407d10) == 2936, "");
#define s_14345ea50_0 class_1463ca1c0
#define s_14345eb80_0 class_1463ca1c0
#define s_14345f210_0 class_1463fa7c0
#define s_14345e940_0 class_146407d10
#define s_14345ea80_0 class_146407d10
#define s_14345eba0_0 class_146407d10
#define s_14345e710_32 class_146628a10
#define s_14345e7e0_32 class_146628a10
#define s_14345eaa0_32 class_146628a10
#define s_14345eba0_33 class_146628a10

struct class_1463fa7c0;
struct class_146407d10;
struct s_1400016d0_33;

extern const uint8_t g_146407d10[];
extern uint32_t g_148763428;
extern uint32_t g_14876342c;
extern uint32_t g_148763430;
extern uint8_t g_148763438;

void sub_14345e940(struct class_146407d10 *a1);
void sub_14345ea50(struct class_146407d10 *a1);
void sub_14345ea80(struct class_146407d10 *a1);
void sub_14345eaa0(struct class_146407d10 *a1);
void sub_14345eb80(struct class_1463fa7c0 *a1);
void sub_14345eba0(struct class_146407d10 *a1);
float sub_14345f0b0(void *a1, void *a2);
void sub_14345f210(struct class_146407d10 *a1);

#ifdef __cplusplus
}
#endif
