#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141baf940.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_146490f40 FD_SLOTS_class_14648ffe0
struct class_146490f40_vtbl { FD_SLOTS_class_146490f40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146490f40_vtbl) == 1304, "");
#define FD_FIELDS_class_146490f40 FD_FIELDS_class_14648ffe0
struct class_146490f40 { union { struct class_146490f40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146490f40 
#ifdef __cplusplus
int32_t vf71(struct s_1401af510_1 *a2, void *a3); struct class_146490f40 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146490f40) == 172232, "");
#define s_143692920_32 class_146628a10

struct class_146490f40;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_146490f40 *sub_143692920(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
