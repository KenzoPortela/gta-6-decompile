#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146559880 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559880_vtbl { FD_SLOTS_class_146559880 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559880_vtbl) == 32, "");
#define FD_FIELDS_class_146559880 \
    uint8_t _pad_0x8[48]; \
    uint64_t f0x38_64; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[36];
struct class_146559880 { union { struct class_146559880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559880 
#ifdef __cplusplus
struct class_146559880 * ctor(); struct class_146559880 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559880) == 104, "");

struct class_146559880;

struct class_146559880 *sub_143e29520(void);

#ifdef __cplusplus
}
#endif
