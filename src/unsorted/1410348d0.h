#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463da658 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463da658_vtbl { FD_SLOTS_class_1463da658 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463da658_vtbl) == 16, "");
#define FD_FIELDS_class_1463da658 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463da658 { union { struct class_1463da658_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463da658 
#ifdef __cplusplus
struct class_1463da658 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463da658) == 24, "");

struct class_1463da658;

struct class_1463da658 *sub_1410348d0(void);

#ifdef __cplusplus
}
#endif
