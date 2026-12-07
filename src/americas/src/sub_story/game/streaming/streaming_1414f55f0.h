#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"

#define FD_SLOTS_class_1461a3160 FD_SLOTS_class_14631ad00
struct class_1461a3160_vtbl { FD_SLOTS_class_1461a3160 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a3160_vtbl) == 856, "");
#define FD_FIELDS_class_1461a3160 FD_FIELDS_class_14631ad00 \
    union { uint32_t f0x1c0_32; float f0x1c0_f32; }; \
    uint8_t f0x1c4_8; \
    uint8_t _pad_0x1c5[3];
struct class_1461a3160 { union { struct class_1461a3160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a3160 
#ifdef __cplusplus
int8_t vf39(void *a2); struct class_1461a3160 * ctor(); uint64_t vf16(void *a2); uint64_t vf44(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a3160) == 456, "");

struct class_1461a3160;


#ifdef __cplusplus
}
#endif
