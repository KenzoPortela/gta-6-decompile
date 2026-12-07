#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_14345dc50_32 s_1400016d0_33
#define s_14345daf0_32 s_140001440_32
#define s_14345daf0_33 s_14000e2a0_37
#define s_14345db40_32 s_140001440_34
#define s_14345e110_32 s_140001440_34
#define s_14345e1a0_32 s_140001440_34
#define s_140a42b70_0 s_1400016d0_33
#define s_141627850_0 s_140051d40_34
#define s_145224ba0_0 s_1401013c0_1

#define FD_SLOTS_class_14653a8f0 FD_SLOTS_class_1463fa7c0
struct class_14653a8f0_vtbl { FD_SLOTS_class_14653a8f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653a8f0_vtbl) == 1056, "");
#define FD_SLOTS_class_14653be80 FD_SLOTS_class_1463fa7c0
struct class_14653be80_vtbl { FD_SLOTS_class_14653be80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653be80_vtbl) == 1056, "");
#define FD_FIELDS_class_14653a8f0 FD_FIELDS_class_1463fa7c0
struct class_14653a8f0 { union { struct class_14653a8f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653a8f0 
#ifdef __cplusplus
int32_t vf118(int32_t a2, uint32_t a3, uint64_t a4); int32_t vf27(uint64_t a2, uint64_t a3, uint64_t a4); int32_t vf28(); struct class_14653a8f0 * ctor(struct s_14048a690_39 *a2, struct s_14048a690_39 *a3); struct class_14653a8f0 * deleting_dtor(uint32_t a2); struct class_14653a8f0 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653a8f0) == 2936, "");
#define FD_FIELDS_class_14653be80 FD_FIELDS_class_1463fa7c0
struct class_14653be80 { union { struct class_14653be80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653be80 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(uint64_t a2, uint64_t a3, uint64_t a4); struct class_14653be80 * ctor(void *a2, uint32_t a3, uint8_t a4); struct class_14653be80 * deleting_dtor(uint32_t a2); struct class_14653be80 * vf4(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653be80) == 2936, "");
#define s_14345de80_32 class_14632f570
#define s_14345dfb0_32 class_14632f570
#define s_14345e220_32 class_14632f570
#define s_14345db40_0 class_1463ca1c0
#define s_14345dc10_0 class_1463ca1c0
#define s_14345dc50_0 class_1463ca1c0
#define s_14345de80_0 class_1463ca1c0
#define s_14345df90_0 class_1463ca1c0
#define s_14345dfb0_0 class_1463ca1c0
#define s_14345e0b0_0 class_1463ca1c0
#define s_14345e1a0_0 class_1463ca1c0
#define s_14345e220_0 class_146407490
#define s_14345dc50_33 class_146628a10
#define s_14345dd70_32 class_146628a10
#define s_14345de80_33 class_146628a10
#define s_14345dfb0_33 class_146628a10

struct class_146407490;
struct s_1400016d0_33;
struct s_140051d40_34;
struct s_1401013c0_1;

extern uint32_t g_1487633d0;

void sub_14345db40(struct class_146407490 *a1);
void sub_14345dc10(struct class_146407490 *a1);
void sub_14345dc50(struct class_146407490 *a1);
void sub_14345dd40(struct class_146407490 *a1);
void sub_14345dd70(struct class_146407490 *a1);
void sub_14345de50(struct class_146407490 *a1);
void sub_14345de80(struct class_146407490 *a1);
void sub_14345df90(struct class_146407490 *a1);
void sub_14345dfb0(struct class_146407490 *a1);
void sub_14345e0b0(struct class_146407490 *a1, struct s_145224ba0_0 *a2);
uint64_t sub_14345e110(uint32_t a1);
void sub_14345e180(struct class_146407490 *a1);
int32_t sub_14345e1a0(struct class_146407490 *a1);
int32_t sub_14345e220(struct class_146407490 *a1, void *a2);
int32_t sub_14345e280(struct s_140a42b70_0 *a1, void *a2, struct s_141627850_0 *a3, float a4, uint8_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
