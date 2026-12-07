#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_144a120c0_1 s_1400016d0_33
#define s_144a122c0_1 s_1400016d0_33
#define s_144a12860_1 s_1400016d0_33
#define s_144a12a20_1 s_1400016d0_33
#define s_144a11cb0_2 s_1400095e0_32
#define s_144a12860_32 s_140bca1e0_32
#define s_144a12a20_32 s_140e80030_32
#define s_144a12f10_2 s_1400095e0_32
#define s_144a12f10_3 s_1400095e0_32
#define s_141213170_1 s_140fdecc0_1

#define FD_SLOTS_class_1466b7220 FD_SLOTS_class_1466c1a00
struct class_1466b7220_vtbl { FD_SLOTS_class_1466b7220 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466b7220_vtbl) == 1128, "");
#define FD_FIELDS_class_1466b7220 FD_FIELDS_class_1466c1a00
struct class_1466b7220 { union { struct class_1466b7220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466b7220 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); struct class_1466b7220 * ctor(struct s_140fdecc0_1 *a2, struct s_1400095e0_32 *a3, uint32_t a4, uint32_t a5, uint16_t a6); struct class_1466b7220 * ctor_2(struct class_146714218 *a2, struct s_1400095e0_32 *a3, struct s_1400095e0_32 *a4); struct class_1466b7220 * deleting_dtor(uint32_t a2); struct class_1466b7220 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466b7220) == 2936, "");
#define s_144a126e0_32 class_14632f570
#define s_144a120c0_0 class_1463ca1c0
#define s_144a126e0_0 class_1463ca1c0
#define s_144a11df0_32 class_146628a10
#define s_144a11ec0_32 class_146628a10
#define s_144a125d0_32 class_146628a10
#define s_144a12740_32 class_146628a10
#define s_144a12e40_0 class_1466a9750
#define s_144a12080_0 class_1466b7220
#define s_144a122c0_0 class_1466b7220
#define s_144a125d0_0 class_1466b7220
#define s_144a12740_0 class_1466b7220
#define s_144a12860_0 class_1466b7220
#define s_144a12a20_0 class_1466b7220

struct class_1466b7220;
struct class_146714218;
struct s_140fdecc0_1;
struct s_1400095e0_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_144a12e40_0 class_1466a9750
struct class_1466a9750;
struct s_1400095e0_32;
struct s_1400095e0_32;

extern const uint8_t g_1466b7220[];

void sub_144a12080(struct class_1466b7220 *a1);
void sub_144a120c0(struct class_1466b7220 *a1, struct s_144a120c0_1 *a2);
int32_t sub_144a122c0(struct class_1466b7220 *a1, struct s_144a122c0_1 *a2);
void sub_144a125d0(struct class_1466b7220 *a1);
int32_t sub_144a126e0(struct class_1466b7220 *a1);
void sub_144a12740(struct class_1466b7220 *a1);
void sub_144a12860(struct class_1466b7220 *a1, struct s_144a12860_1 *a2, void *a3, uint64_t a4, uint64_t a5);
int32_t sub_144a12a20(struct class_1466b7220 *a1, struct s_144a12a20_1 *a2);
void sub_144a12e40(struct s_144a12e40_0 *a1);

#ifdef __cplusplus
}
#endif
