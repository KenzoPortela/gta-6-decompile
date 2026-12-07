#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671df98 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671df98_vtbl { FD_SLOTS_class_14671df98 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671df98_vtbl) == 16, "");
#define FD_FIELDS_class_14671df98 \
    uint8_t _pad_0x8[16];
struct class_14671df98 { union { struct class_14671df98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671df98 
#ifdef __cplusplus
struct class_14671df98 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671df98) == 24, "");

struct class_14671df98;

struct class_14671df98 *sub_144ca7ad0(void);

#ifdef __cplusplus
}
#endif
