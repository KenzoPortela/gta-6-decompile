#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466935b8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1466935b8_vtbl { FD_SLOTS_class_1466935b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466935b8_vtbl) == 16, "");
#define FD_FIELDS_class_1466935b8 \
    uint8_t _pad_0x8[32];
struct class_1466935b8 { union { struct class_1466935b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466935b8 
#ifdef __cplusplus
struct class_1466935b8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466935b8) == 40, "");

struct class_1466935b8;

extern const uint8_t g_1466935b8[];

struct class_1466935b8 *sub_1448d3920(void);

#ifdef __cplusplus
}
#endif
