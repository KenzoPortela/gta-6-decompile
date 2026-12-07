#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_141945420_0 s_1400016d0_33
#define s_141945420_33 s_140003c30_33

#define FD_SLOTS_class_1466b0ca0 FD_SLOTS_class_1466c1a00
struct class_1466b0ca0_vtbl { FD_SLOTS_class_1466b0ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466b0ca0_vtbl) == 1128, "");
#define FD_FIELDS_class_1466b0ca0 FD_FIELDS_class_1466c1a00
struct class_1466b0ca0 { union { struct class_1466b0ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466b0ca0 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); struct class_1466b0ca0 * ctor(struct s_140fdecc0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5); struct class_1466b0ca0 * deleting_dtor(uint32_t a2); struct class_1466b0ca0 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466b0ca0) == 2936, "");
#define s_141945420_34 class_146628a10
#define s_141945420_35 class_146628a10
#define s_141945420_36 class_146628a10
#define s_141945420_37 class_146628a10
#define s_141945420_32 class_146714220

struct s_1400016d0_33;

void *sub_141945420(struct s_141945420_0 *a1, void *a2, uint32_t a3, float a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
