#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1426f6090.h"
#define s_1406efc60_0 s_1400016d0_33

#define FD_SLOTS_class_146229b50 FD_SLOTS_class_1462bb110
struct class_146229b50_vtbl { FD_SLOTS_class_146229b50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146229b50_vtbl) == 1128, "");
#define FD_FIELDS_class_146229b50 FD_FIELDS_class_1462bb110
struct class_146229b50 { union { struct class_146229b50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146229b50 
#ifdef __cplusplus
struct class_146229b50 * ctor(struct s_1400016d0_33 *a2); struct class_146229b50 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146229b50) == 1640, "");
struct s_1406efd70_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406efd70_0) == 144, "");
#define s_1406efdd0_0 class_1462f7170
#define s_1406efd10_0 class_14653f2c0
#define s_1406efd30_0 class_14653f2c0

struct s_1400016d0_33;
#define s_1406efd10_0 class_14653f2c0
struct class_14653f2c0;
#define s_1406efd30_0 class_14653f2c0
struct class_14653f2c0;
struct s_1406efd70_0;
#define s_1406efdd0_0 class_1462f7170
struct class_1462f7170;

void sub_1406efc60(struct s_1406efc60_0 *a1);
void sub_1406efd10(struct s_1406efd10_0 *a1);
void sub_1406efd30(struct s_1406efd30_0 *a1);
void sub_1406efd70(struct s_1406efd70_0 *a1);
void sub_1406efdd0(struct s_1406efdd0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
