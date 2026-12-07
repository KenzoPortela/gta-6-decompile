#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146385038 \
    fn_t vf0; \
    fn_t vf1;
struct class_146385038_vtbl { FD_SLOTS_class_146385038 } __attribute__((packed));
_Static_assert(sizeof(struct class_146385038_vtbl) == 16, "");
#define FD_FIELDS_class_146385038 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64;
struct class_146385038 { union { struct class_146385038_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146385038 
#ifdef __cplusplus
struct class_146385038 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146385038) == 40, "");

struct class_146385038;

extern const uint8_t g_146385038[];


#ifdef __cplusplus
}
#endif
