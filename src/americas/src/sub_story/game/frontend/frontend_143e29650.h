#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146559860 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559860_vtbl { FD_SLOTS_class_146559860 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559860_vtbl) == 32, "");
#define FD_FIELDS_class_146559860 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[3]; \
    uint64_t f0xc_64; \
    uint8_t _pad_0x14[64]; \
    uint64_t f0x54_64; \
    uint8_t _pad_0x5c[12];
struct class_146559860 { union { struct class_146559860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559860 
#ifdef __cplusplus
struct class_146559860 * ctor(); struct class_146559860 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559860) == 104, "");

struct class_146559860;

struct class_146559860 *sub_143e29650(void);

#ifdef __cplusplus
}
#endif
