#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146559640 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559640_vtbl { FD_SLOTS_class_146559640 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559640_vtbl) == 32, "");
#define FD_FIELDS_class_146559640 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_146559640 { union { struct class_146559640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559640 
#ifdef __cplusplus
struct class_146559640 * ctor(); struct class_146559640 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559640) == 40, "");

struct class_146559640;

struct class_146559640 *sub_143e2f8e0(void);

#ifdef __cplusplus
}
#endif
