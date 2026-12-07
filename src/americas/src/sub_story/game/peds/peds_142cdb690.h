#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_142cdb690_33 s_14004a9e0_33

#define FD_SLOTS_class_14665fc80 FD_SLOTS_class_1463fa7c0 \
    fn_t vf132; \
    fn_t vf133; \
    fn_t vf134;
struct class_14665fc80_vtbl { FD_SLOTS_class_14665fc80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14665fc80_vtbl) == 1080, "");
#define FD_FIELDS_class_14665fc80 FD_FIELDS_class_1463fa7c0
struct class_14665fc80 { union { struct class_14665fc80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14665fc80 
#ifdef __cplusplus
int32_t vf118(uint32_t a2, uint32_t a3); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); struct class_14665fc80 * ctor(uint32_t a2, void *a3, uint32_t a4, uint32_t a5); struct class_14665fc80 * deleting_dtor(uint32_t a2); struct class_14665fc80 * vf4(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14665fc80) == 2936, "");
struct s_142cdb690_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdb690_1) == 272, "");
#define s_142cdb690_32 class_146628a10

struct class_14665fc80;
struct s_142cdb690_1;

struct class_14665fc80 *class_14635d580__vf20(uint64_t a1, struct s_142cdb690_1 *a2);

#ifdef __cplusplus
}
#endif
