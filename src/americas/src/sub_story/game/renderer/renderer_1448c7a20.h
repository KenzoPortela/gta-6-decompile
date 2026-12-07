#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693e28 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146693e28_vtbl { FD_SLOTS_class_146693e28 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693e28_vtbl) == 16, "");
#define FD_FIELDS_class_146693e28 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[1288]; \
    uint64_t f0x518_64;  \
    uint8_t _pad_0x520[16]; \
    uint64_t f0x530_64;  \
    uint8_t _pad_0x538[16]; \
    uint64_t f0x548_64;  \
    uint8_t _pad_0x550[16];
struct class_146693e28 { union { struct class_146693e28_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693e28 
#ifdef __cplusplus
struct class_146693e28 * ctor(); struct class_146693e28 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693e28) == 1376, "");

struct class_146693e28;

struct class_146693e28 *sub_1448c7a20(void);

#ifdef __cplusplus
}
#endif
