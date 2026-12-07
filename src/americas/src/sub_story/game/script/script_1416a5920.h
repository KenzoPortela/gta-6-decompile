#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_1458d2a20.h"

#define FD_SLOTS_class_146323f70 FD_SLOTS_class_146323e80
struct class_146323f70_vtbl { FD_SLOTS_class_146323f70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323f70_vtbl) == 48, "");
#define FD_FIELDS_class_146323f70 FD_FIELDS_class_146323e80 \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[16]; \
    uint32_t f0x28_32; \
    uint8_t f0x2c_8; \
    uint8_t _pad_0x2d[3];
struct class_146323f70 { union { struct class_146323f70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323f70 
#ifdef __cplusplus
struct class_146323f70 * ctor(); struct class_146323f70 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323f70) == 48, "");

struct class_146323f70;

extern const uint8_t g_146323f70[];


#ifdef __cplusplus
}
#endif
