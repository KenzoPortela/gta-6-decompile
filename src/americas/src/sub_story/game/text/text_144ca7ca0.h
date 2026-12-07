#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671df48 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671df48_vtbl { FD_SLOTS_class_14671df48 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671df48_vtbl) == 16, "");
#define FD_FIELDS_class_14671df48 \
    uint8_t _pad_0x8[16];
struct class_14671df48 { union { struct class_14671df48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671df48 
#ifdef __cplusplus
struct class_14671df48 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671df48) == 24, "");

struct class_14671df48;

struct class_14671df48 *sub_144ca7ca0(void);

#ifdef __cplusplus
}
#endif
