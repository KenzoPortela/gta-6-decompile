#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146555278 \
    fn_t vf0; \
    fn_t vf1;
struct class_146555278_vtbl { FD_SLOTS_class_146555278 } __attribute__((packed));
_Static_assert(sizeof(struct class_146555278_vtbl) == 16, "");
#define FD_FIELDS_class_146555278 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_146555278 { union { struct class_146555278_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146555278 
#ifdef __cplusplus
struct class_146555278 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146555278) == 40, "");

struct class_146555278;

struct class_146555278 *sub_143e3f410(void);

#ifdef __cplusplus
}
#endif
