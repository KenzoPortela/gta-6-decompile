#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"

#define FD_SLOTS_class_1465e31b0 FD_SLOTS_class_1465e1ef0 \
    fn_t vf20; \
    fn_t vf21;
struct class_1465e31b0_vtbl { FD_SLOTS_class_1465e31b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e31b0_vtbl) == 176, "");
#define FD_FIELDS_class_1465e31b0 FD_FIELDS_class_1465e1ef0 \
    uint8_t _pad_0x1c[20]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_1465e31b0 { union { struct class_1465e31b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e31b0 
#ifdef __cplusplus
struct class_1465e31b0 * ctor(struct s_14001b020_1 *a2); struct class_1465e31b0 * deleting_dtor(uint32_t a2); void dtor(); void vf18();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e31b0) == 56, "");

struct class_1465e31b0;

extern const uint8_t g_1465e31b0[];


#ifdef __cplusplus
}
#endif
