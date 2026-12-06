#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146535fb0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146535fb0_vtbl { FD_SLOTS_class_146535fb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146535fb0_vtbl) == 32, "");
#define FD_FIELDS_class_146535fb0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_146535fb0 { union { struct class_146535fb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146535fb0 
#ifdef __cplusplus
struct class_146535fb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146535fb0) == 24, "");

struct class_146535fb0;

struct class_146535fb0 *sub_141208420(void);

#ifdef __cplusplus
}
#endif
