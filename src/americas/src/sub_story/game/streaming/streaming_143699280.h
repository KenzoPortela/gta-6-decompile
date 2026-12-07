#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141b3e7d0.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464d4e10 FD_SLOTS_class_1464d3990
struct class_1464d4e10_vtbl { FD_SLOTS_class_1464d4e10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464d4e10_vtbl) == 1304, "");
#define FD_FIELDS_class_1464d4e10 FD_FIELDS_class_1464d3990
struct class_1464d4e10 { union { struct class_1464d4e10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464d4e10 
#ifdef __cplusplus
struct class_1464d4e10 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); struct class_1464d4e10 * ctor_2(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464d4e10) == 172232, "");
#define s_143699280_32 class_146628a10

struct class_1464d4e10;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_1464d4e10 *sub_143699280(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
