#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14087ea80_32 s_1400189b0_35

#define FD_SLOTS_class_146680948 \
    fn_t vf0_deleting_dtor;
struct class_146680948_vtbl { FD_SLOTS_class_146680948 } __attribute__((packed));
_Static_assert(sizeof(struct class_146680948_vtbl) == 8, "");
#define FD_FIELDS_class_146680948 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;
struct class_146680948 { union { struct class_146680948_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146680948 
#ifdef __cplusplus
struct class_146680948 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146680948) == 24, "");

struct class_146680948;

extern const uint8_t g_146680948[];


#ifdef __cplusplus
}
#endif
