#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14664fb30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14664fb30_vtbl { FD_SLOTS_class_14664fb30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14664fb30_vtbl) == 24, "");
#define FD_FIELDS_class_14664fb30 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14664fb30 { union { struct class_14664fb30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14664fb30 
#ifdef __cplusplus
struct class_1465b79b0 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14664fb30) == 24, "");

struct class_14664fb30;

extern const uint8_t g_14664fb30[];

struct class_14664fb30 *sub_1446049b0(void);

#ifdef __cplusplus
}
#endif
