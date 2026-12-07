#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#define s_1409d4c30_32 s_1400016d0_33
#define s_1409d4c30_33 s_14002fc40_0
#define s_1409d4c30_34 s_14002fc40_0
#define s_1409d4f50_0 s_140030170_0
#define s_1409d4c30_35 s_1400027a0_34
#define s_140aefa20_0 s_1400016d0_33
#define s_144e2c790_1 s_144e2c710_1

#define FD_SLOTS_class_1466cb7b0 FD_SLOTS_class_1465f5630
struct class_1466cb7b0_vtbl { FD_SLOTS_class_1466cb7b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466cb7b0_vtbl) == 1184, "");
#define FD_FIELDS_class_1466cb7b0 FD_FIELDS_class_1465f5630
struct class_1466cb7b0 { union { struct class_1466cb7b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466cb7b0 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); struct class_1466cb7b0 * ctor(struct class_1466cb1e0 *a2); struct class_1466cb7b0 * deleting_dtor(uint32_t a2); struct class_1466cb7b0 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466cb7b0) == 2936, "");
#define s_1409d4f60_0 class_1466cb1e0
#define s_1409d4c30_0 class_1466cb7b0

struct class_1466cb1e0;
struct class_1466cb7b0;
struct s_140030170_0;
struct s_1400016d0_33;
struct s_144e2c710_1;

int32_t sub_1409d4c30(struct class_1466cb7b0 *a1);
void sub_1409d4f50(struct s_1409d4f50_0 *a1, uint32_t a2);
int8_t sub_1409d4f60(struct class_1466cb1e0 *a1);
void sub_1409d4f80(struct s_140aefa20_0 *a1, struct s_144e2c790_1 *a2);
void sub_1409d4fb0(struct s_140aefa20_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
