#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671cd60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671cd60_vtbl { FD_SLOTS_class_14671cd60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cd60_vtbl) == 40, "");
#define FD_SLOTS_class_14671e050 FD_SLOTS_class_14671cd60
struct class_14671e050_vtbl { FD_SLOTS_class_14671e050 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e050_vtbl) == 40, "");
#define FD_FIELDS_class_14671cd60 \
    uint8_t f0x8_8;
struct class_14671cd60 { union { struct class_14671cd60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cd60 
#ifdef __cplusplus
struct class_14671cd60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cd60) == 9, "");
#define FD_FIELDS_class_14671e050 FD_FIELDS_class_14671cd60 \
    uint8_t _pad_0x9[255];
struct class_14671e050 { union { struct class_14671e050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e050 
#ifdef __cplusplus
struct class_14671e050 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671e050) == 264, "");

struct class_14671e050;

extern const uint8_t g_14671e050[];

struct class_14671e050 *sub_144ca7160(void);

#ifdef __cplusplus
}
#endif
