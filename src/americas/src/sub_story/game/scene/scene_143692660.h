#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141baf960.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_14648fac0 FD_SLOTS_class_14648f5a0
struct class_14648fac0_vtbl { FD_SLOTS_class_14648fac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14648fac0_vtbl) == 1304, "");
#define FD_FIELDS_class_14648fac0 FD_FIELDS_class_14648f5a0
struct class_14648fac0 { union { struct class_14648fac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14648fac0 
#ifdef __cplusplus
struct class_14648fac0 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); struct class_14648fac0 * ctor_2(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14648fac0) == 172232, "");
#define s_143692660_32 class_146628a10

struct class_14648fac0;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_14648fac0 *sub_143692660(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
