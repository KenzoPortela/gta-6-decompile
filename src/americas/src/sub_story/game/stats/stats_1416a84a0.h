#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647b838 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14647b838_vtbl { FD_SLOTS_class_14647b838 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b838_vtbl) == 16, "");
#define FD_FIELDS_class_14647b838 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;
struct class_14647b838 { union { struct class_14647b838_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b838 
#ifdef __cplusplus
struct class_14647b838 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647b838) == 24, "");

struct class_14647b838;

extern const uint8_t g_14647b838[];


#ifdef __cplusplus
}
#endif
