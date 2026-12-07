#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_146477e40 FD_SLOTS_class_14647da00
struct class_146477e40_vtbl { FD_SLOTS_class_146477e40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146477e40_vtbl) == 104, "");
#define FD_FIELDS_class_146477e40 FD_FIELDS_class_14647da00
struct class_146477e40 { union { struct class_146477e40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146477e40 
#ifdef __cplusplus
int8_t vf5(); struct class_146477e40 * ctor(struct class_146479690 *a2, void *a3); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146477e40) == 48, "");
#define s_14360d670_32 class_146628a10

struct class_146477e40;
struct class_146479690;

extern const uint8_t g_146477e40[];

int8_t class_146479690__vf5(uint64_t a1, uint32_t a2);
void *class_146479690__vf6(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
