#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

#define FD_SLOTS_class_1461a5950 FD_SLOTS_class_146639ac0 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1461a5950_vtbl { FD_SLOTS_class_1461a5950 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a5950_vtbl) == 32, "");
#define FD_FIELDS_class_1461a5950 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[4]; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_1461a5950 { union { struct class_1461a5950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a5950 
#ifdef __cplusplus
struct class_1461a5950 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2, int32_t a3, void *a4, uint8_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a5950) == 40, "");

struct class_1461a5950;


#ifdef __cplusplus
}
#endif
