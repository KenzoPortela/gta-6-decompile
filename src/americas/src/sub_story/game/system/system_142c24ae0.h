#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146347330 \
    fn_t vf0; \
    fn_t vf1;
struct class_146347330_vtbl { FD_SLOTS_class_146347330 } __attribute__((packed));
_Static_assert(sizeof(struct class_146347330_vtbl) == 16, "");
#define FD_FIELDS_class_146347330 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_146347330 { union { struct class_146347330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347330 
#ifdef __cplusplus
struct class_146347330 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347330) == 32, "");

struct class_146347330;

void sub_142c24ae0(uint64_t a1, struct class_146347330 *a2);

#ifdef __cplusplus
}
#endif
