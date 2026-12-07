#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_143694c60.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464acb60 FD_SLOTS_class_1464ab1c0
struct class_1464acb60_vtbl { FD_SLOTS_class_1464acb60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464acb60_vtbl) == 1304, "");
#define FD_FIELDS_class_1464acb60 FD_FIELDS_class_1464ab1c0
struct class_1464acb60 { union { struct class_1464acb60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464acb60 
#ifdef __cplusplus
struct class_1464acb60 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464acb60) == 172232, "");
#define s_143695160_32 class_146628a10

struct class_1464acb60;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_1464acb60 *sub_143695160(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
