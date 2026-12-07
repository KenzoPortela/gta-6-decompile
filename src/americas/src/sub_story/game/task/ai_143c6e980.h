#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_143c6ec90_32 s_1400016d0_33
#define s_143c6ed10_32 s_1400016d0_33
#define s_143c6f190_32 s_1400016d0_33
#define s_143c6f330_32 s_1400016d0_33
#define s_143c6ecd0_32 s_140001440_32
#define s_143c6ed10_33 s_1426e7850_32
#define s_143c6ed10_34 s_140001440_34
#define s_143c6ed10_35 s_1400019e0_34
#define s_143c6ed10_36 s_1406cd4e0_39
#define s_143c6f1e0_32 s_1426e7850_32
#define s_143c6f230_3 s_140001440_32
#define s_143c6f230_32 s_140082570_33
#define s_144fa06b0_0 s_1401013c0_1

#define FD_SLOTS_class_1465393a0 FD_SLOTS_class_1463fa7c0
struct class_1465393a0_vtbl { FD_SLOTS_class_1465393a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465393a0_vtbl) == 1056, "");
#define FD_FIELDS_class_1465393a0 FD_FIELDS_class_1463fa7c0
struct class_1465393a0 { union { struct class_1465393a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465393a0 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); struct class_1465393a0 * ctor(void *a2, struct s_1401013c0_1 *a3, float a4); struct class_1465393a0 * deleting_dtor(uint32_t a2); struct class_1465393a0 * vf4(); uint64_t vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465393a0) == 2936, "");
#define s_143c6f190_0 class_1463ca1c0
#define s_143c6ed10_0 class_1465393a0
#define s_143c6f1e0_0 class_1465393a0
#define s_143c6f330_0 class_1465393a0
#define s_143c6f3a0_0 class_1465393a0
#define s_143c6ea70_32 class_146628a10
#define s_143c6eb40_32 class_146628a10

struct class_1465393a0;
struct s_140001440_32;
struct s_1401013c0_1;
#define s_1454d6430_1 class_1463ca1c0
struct class_1463ca1c0;

extern const uint8_t g_1465393a0[];
extern uint32_t g_14a9505a4;

void sub_143c6ed10(struct class_1465393a0 *a1);
void sub_143c6f190(struct class_1465393a0 *a1);
void sub_143c6f1e0(struct class_1465393a0 *a1);
uint64_t sub_143c6f230(void *a1, int32_t a2, void *a3, struct s_143c6f230_3 *a4);
void sub_143c6f300(struct class_1465393a0 *a1, struct s_1454d6430_1 *a2);
void sub_143c6f330(struct class_1465393a0 *a1);
void sub_143c6f3a0(struct class_1465393a0 *a1);

#ifdef __cplusplus
}
#endif
