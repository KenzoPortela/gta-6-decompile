#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323380 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323380_vtbl { FD_SLOTS_class_146323380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323380_vtbl) == 48, "");
#define FD_FIELDS_class_146323380 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146323380 { union { struct class_146323380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323380 
#ifdef __cplusplus
struct class_146323380 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323380) == 24, "");

struct class_146323380;

struct class_146323380 *sub_142ae9590(void);

#ifdef __cplusplus
}
#endif
