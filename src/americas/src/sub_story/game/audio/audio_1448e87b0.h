#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"

#define FD_SLOTS_class_14669f5f0 FD_SLOTS_class_146695010 \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_14669f5f0_vtbl { FD_SLOTS_class_14669f5f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669f5f0_vtbl) == 176, "");
#define FD_FIELDS_class_14669f5f0 FD_FIELDS_class_146695010 \
    uint8_t _pad_0x70[24];
struct class_14669f5f0 { union { struct class_14669f5f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669f5f0 
#ifdef __cplusplus
struct class_14669f5f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669f5f0) == 136, "");

struct class_14669f5f0;


#ifdef __cplusplus
}
#endif
