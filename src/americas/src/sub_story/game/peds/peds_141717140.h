#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141717090.h"

#define FD_SLOTS_class_1463f5290 FD_SLOTS_class_1463f1c90
struct class_1463f5290_vtbl { FD_SLOTS_class_1463f5290 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f5290_vtbl) == 24, "");
#define FD_FIELDS_class_1463f5290 FD_FIELDS_class_1463f1c90 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1463f5290 { union { struct class_1463f5290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f5290 
#ifdef __cplusplus
struct class_1463f5290 * deleting_dtor(uint32_t a2); void vf1(struct s_140bb2c30_34 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f5290) == 32, "");

struct class_1463f5290;


#ifdef __cplusplus
}
#endif
