#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146351b70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146351b70_vtbl { FD_SLOTS_class_146351b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146351b70_vtbl) == 24, "");
#define FD_FIELDS_class_146351b70 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_146351b70 { union { struct class_146351b70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146351b70 
#ifdef __cplusplus
struct class_146351b70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146351b70) == 16, "");

struct class_146351b70;

struct class_146351b70 *sub_142cbc5e0(void);

#ifdef __cplusplus
}
#endif
