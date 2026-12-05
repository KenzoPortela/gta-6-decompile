#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655e320 \
    fn_t vf0_deleting_dtor;
struct class_14655e320_vtbl { FD_SLOTS_class_14655e320 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655e320_vtbl) == 8, "");
#define FD_FIELDS_class_14655e320 \
    uint64_t f0x8_64;  \
    uint8_t f0x10_8;
struct class_14655e320 { union { struct class_14655e320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655e320 
#ifdef __cplusplus
struct class_14655e320 * ctor(uint64_t a2, uint8_t a3); struct class_14655e320 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655e320) == 17, "");

struct class_14655e320;
struct class_14655e328;

extern const uint8_t g_14655e320[];
extern const uint8_t g_14655e328[];
extern const uint8_t g_14655e330[];


#ifdef __cplusplus
}
#endif
