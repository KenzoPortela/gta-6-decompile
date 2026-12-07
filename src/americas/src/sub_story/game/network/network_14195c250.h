#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146640048 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146640048_vtbl { FD_SLOTS_class_146640048 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640048_vtbl) == 16, "");
#define FD_FIELDS_class_146640048 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[20]; \
    uint32_t f0x28_32; \
    uint8_t f0x2c_8;
struct class_146640048 { union { struct class_146640048_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640048 
#ifdef __cplusplus
struct class_146640048 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640048) == 45, "");

struct class_146640048;

extern const uint8_t g_146640048[];


#ifdef __cplusplus
}
#endif
