#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141b3e6b0.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464b1320 FD_SLOTS_class_1464b1840
struct class_1464b1320_vtbl { FD_SLOTS_class_1464b1320 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464b1320_vtbl) == 1304, "");
#define FD_FIELDS_class_1464b1320 FD_FIELDS_class_1464b1840
struct class_1464b1320 { union { struct class_1464b1320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464b1320 
#ifdef __cplusplus
int32_t vf50(); int32_t vf74(); int8_t vf146(uint64_t a2, void *a3, void *a4); struct class_1464b1320 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); uint64_t vf71(struct s_1401af510_1 *a2, void *a3); uint64_t vf96();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464b1320) == 172232, "");
#define s_143695c00_32 class_146628a10

struct class_1464b1320;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_1464b1320 *sub_143695c00(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
