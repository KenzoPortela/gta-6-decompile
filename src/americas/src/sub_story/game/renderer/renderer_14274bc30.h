#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7020.h"

#define FD_SLOTS_class_1462e7b80 FD_SLOTS_class_146187b40 \
    fn_t vf6; \
    fn_t vf7__purecall;
struct class_1462e7b80_vtbl { FD_SLOTS_class_1462e7b80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462e7b80_vtbl) == 64, "");
#define FD_FIELDS_class_1462e7b80 FD_FIELDS_class_146187b40 \
    uint8_t _pad_0x140[4]; \
    uint32_t f0x144_32; \
    uint32_t f0x148_32;
struct class_1462e7b80 { union { struct class_1462e7b80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462e7b80 
#ifdef __cplusplus
struct class_1462e7b80 * deleting_dtor(uint32_t a2); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462e7b80) == 332, "");

struct class_1462e7b80;


#ifdef __cplusplus
}
#endif
