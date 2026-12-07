#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_143502f90_35 s_14010fb80_33
#define s_1435026b0_1 s_14003d350_38
#define s_1435026b0_32 s_1400019e0_34
#define s_143502930_33 s_140001440_34
#define s_143502a50_32 s_140001440_32
#define s_143502ad0_34 s_143502a50_32
#define s_143502ca0_34 s_143502a50_32
#define s_143502f90_34 s_143502a50_32
#define s_143502ad0_32 s_140001550_32
#define s_143502ad0_33 s_140001440_34
#define s_143502ad0_36 s_140003a10_33
#define s_143502ad0_37 s_140003fc0_33
#define s_143502ca0_32 s_140001440_34
#define s_143502f90_32 s_140001550_32
#define s_143502f90_33 s_140001440_34
#define s_143502f90_36 s_1405bccf0_41
#define s_143502f90_37 s_140003a10_33
#define s_143502f90_38 s_140315c00_34

#define FD_SLOTS_class_146418450 FD_SLOTS_class_1463fa7c0
struct class_146418450_vtbl { FD_SLOTS_class_146418450 } __attribute__((packed));
_Static_assert(sizeof(struct class_146418450_vtbl) == 1056, "");
#define FD_FIELDS_class_146418450 FD_FIELDS_class_1463fa7c0
struct class_146418450 { union { struct class_146418450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146418450 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); struct class_146418450 * ctor(struct s_14003d350_38 *a2, float a3, float a4, uint32_t a5); struct class_146418450 * deleting_dtor(uint32_t a2); struct class_146418450 * vf4(); uint64_t vf126();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146418450) == 2936, "");
#define s_143502ad0_0 class_146418450
#define s_143502ca0_0 class_146418450
#define s_143502f90_0 class_146418450
#define s_143502860_32 class_146628a10
#define s_143502930_32 class_146628a10
#define s_143502ad0_35 class_146628a10
#define s_143502ca0_33 class_146628a10

struct class_146418450;
struct s_14003d350_38;

extern const uint8_t g_146418450[];

uint64_t sub_143502ad0(struct class_146418450 *a1);
void sub_143502c80(struct class_146418450 *a1);
void sub_143502ca0(struct class_146418450 *a1);
int32_t sub_143502f90(struct class_146418450 *a1);
void sub_1435031b0(struct class_146418450 *a1);

#ifdef __cplusplus
}
#endif
