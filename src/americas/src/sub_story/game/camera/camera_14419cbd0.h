#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141750880.h"

#define FD_SLOTS_class_1465b0a20 FD_SLOTS_class_1465b08e0
struct class_1465b0a20_vtbl { FD_SLOTS_class_1465b0a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b0a20_vtbl) == 152, "");
#define FD_SLOTS_class_146648b90 FD_SLOTS_class_1466481a0
struct class_146648b90_vtbl { FD_SLOTS_class_146648b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648b90_vtbl) == 24, "");
#define FD_FIELDS_class_1465b0a20 FD_FIELDS_class_1465b08e0
struct class_1465b0a20 { union { struct class_1465b0a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b0a20 
#ifdef __cplusplus
int8_t sub_14419ce80(); int8_t sub_14419ce80(uint64_t x1); struct class_1465b0a20 * ctor(struct class_146648b90 *a2); struct class_1465b0a20 * deleting_dtor(uint32_t a2); uint64_t vf13(); void vf14(); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b0a20) == 1640, "");
#define FD_FIELDS_class_146648b90 FD_FIELDS_class_1466481a0 \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64;
struct class_146648b90 { union { struct class_146648b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648b90 
#ifdef __cplusplus
struct class_1465b0a20 * vf2(); struct class_146648b90 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648b90) == 88, "");

struct class_1465b0a20;
struct class_146648b90;

extern const uint8_t g_1465b0a20[];


#ifdef __cplusplus
}
#endif
