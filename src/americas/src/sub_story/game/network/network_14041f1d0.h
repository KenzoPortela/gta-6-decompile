#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

#define FD_SLOTS_class_14658fce8 FD_SLOTS_class_146639ac0 \
    fn_t vf1;
struct class_14658fce8_vtbl { FD_SLOTS_class_14658fce8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658fce8_vtbl) == 16, "");
#define FD_FIELDS_class_14658fce8 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint8_t f0x28_8;
struct class_14658fce8 { union { struct class_14658fce8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658fce8 
#ifdef __cplusplus
struct class_14658fce8 * deleting_dtor(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658fce8) == 41, "");

struct class_14658fce8;


#ifdef __cplusplus
}
#endif
