#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141a51f40.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464dfed0 FD_SLOTS_class_1464def70
struct class_1464dfed0_vtbl { FD_SLOTS_class_1464dfed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464dfed0_vtbl) == 1304, "");
#define FD_FIELDS_class_1464dfed0 FD_FIELDS_class_1464def70
struct class_1464dfed0 { union { struct class_1464dfed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464dfed0 
#ifdef __cplusplus
struct class_1464dfed0 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); uint64_t vf71(struct s_1401af510_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464dfed0) == 172232, "");
#define s_143699700_32 class_146628a10

struct class_1464dfed0;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_1464dfed0 *sub_143699700(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
