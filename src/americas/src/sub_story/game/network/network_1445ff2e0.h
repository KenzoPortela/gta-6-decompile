#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146647d10 \
    fn_t vf0; \
    fn_t vf1;
struct class_146647d10_vtbl { FD_SLOTS_class_146647d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647d10_vtbl) == 16, "");
#define FD_FIELDS_class_146647d10 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_146647d10 { union { struct class_146647d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647d10 
#ifdef __cplusplus
struct class_146647d10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647d10) == 24, "");

struct class_146647d10;

struct class_146647d10 *sub_1445ff2e0(void);

#ifdef __cplusplus
}
#endif
