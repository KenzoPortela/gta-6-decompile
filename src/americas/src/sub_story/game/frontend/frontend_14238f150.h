#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461c17b8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461c17b8_vtbl { FD_SLOTS_class_1461c17b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c17b8_vtbl) == 16, "");
#define FD_FIELDS_class_1461c17b8 \
    uint8_t _pad_0x8[64];
struct class_1461c17b8 { union { struct class_1461c17b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c17b8 
#ifdef __cplusplus
struct class_1461c17b8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c17b8) == 72, "");

struct class_1461c17b8;

struct class_1461c17b8 *sub_14238f150(void);

#ifdef __cplusplus
}
#endif
