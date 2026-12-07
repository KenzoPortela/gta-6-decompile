#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_14304c230_0 s_140e38970_0
#define s_1450caf90_0 s_1400016d0_33

#define FD_SLOTS_class_1463bdc70 FD_SLOTS_class_1463fa7c0
struct class_1463bdc70_vtbl { FD_SLOTS_class_1463bdc70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463bdc70_vtbl) == 1056, "");
#define FD_FIELDS_class_1463bdc70 FD_FIELDS_class_1463fa7c0
struct class_1463bdc70 { union { struct class_1463bdc70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463bdc70 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); struct class_1463bdc70 * ctor(struct s_1400016d0_33 *a2, uint32_t a3); struct class_1463bdc70 * ctor_2(struct class_1463bdc70 *a2); struct class_1463bdc70 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463bdc70) == 2936, "");
#define s_14304c420_0 class_1463bdc70
#define s_14304c490_1 class_1463bdc70
#define s_14304c440_0 class_1463ca1c0
#define s_14304c230_32 class_146628a10
#define s_14304c330_32 class_146628a10

struct class_1463bdc70;
struct s_140e38970_0;
struct s_1400016d0_33;

extern const uint8_t g_1463bdc70[];

struct s_14304c230_0 *sub_14304c230(struct s_14304c230_0 *a1, uint32_t a2);
void sub_14304c420(struct class_1463bdc70 *a1);
int32_t sub_14304c440(struct class_1463bdc70 *a1);

#ifdef __cplusplus
}
#endif
