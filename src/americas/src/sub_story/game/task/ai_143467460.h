#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_143467760_32 s_1400016d0_33
#define s_143467720_0 s_140001440_32
#define s_143467720_32 s_140082570_33
#define s_1434677d0_0 s_140e38970_0
#define s_1450caf90_0 s_1400016d0_33

#define FD_SLOTS_class_14640b520 FD_SLOTS_class_1463fa7c0
struct class_14640b520_vtbl { FD_SLOTS_class_14640b520 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640b520_vtbl) == 1056, "");
#define FD_FIELDS_class_14640b520 FD_FIELDS_class_1463fa7c0
struct class_14640b520 { union { struct class_14640b520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14640b520 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); int8_t vf28(); struct class_14640b520 * ctor(struct s_1400016d0_33 *a2); struct class_14640b520 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14640b520) == 2936, "");
#define s_143467760_0 class_1463ca1c0
#define s_1434674f0_32 class_146628a10
#define s_1434675c0_32 class_146628a10

struct class_1463fa7c0;
struct class_14640b520;
struct s_140001440_32;
struct s_140e38970_0;
struct s_1400016d0_33;

extern const uint8_t g_14640b520[];

struct s_1434677d0_0 *sub_1434674f0(struct s_1434677d0_0 *a1, uint32_t a2);
int8_t sub_143467720(struct s_143467720_0 *a1);
void sub_143467760(struct class_1463fa7c0 *a1);
void sub_1434677d0(struct s_1434677d0_0 *a1);

#ifdef __cplusplus
}
#endif
