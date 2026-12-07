#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_1408a52a0_0 s_1400016d0_33

#define FD_SLOTS_class_1466a9750 FD_SLOTS_class_1466c1a00
struct class_1466a9750_vtbl { FD_SLOTS_class_1466a9750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a9750_vtbl) == 1128, "");
#define FD_FIELDS_class_1466a9750 FD_FIELDS_class_1466c1a00
struct class_1466a9750 { union { struct class_1466a9750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a9750 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); struct class_1466a9750 * ctor(struct class_1461f6560 *a2, uint8_t a3); struct class_1466a9750 * deleting_dtor(uint32_t a2); uint64_t vf126(); uint64_t vf138(); uint64_t vf4(); uint64_t vf94(); void vf95();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a9750) == 2936, "");
#define s_140379840_33 class_146628a10
#define s_140379840_32 class_1466a9750

struct s_1400016d0_33;

void sub_140379840(struct s_1408a52a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
