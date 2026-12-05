#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14641a6a0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_14641a6a0_vtbl { FD_SLOTS_class_14641a6a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641a6a0_vtbl) == 64, "");
#define FD_FIELDS_class_14641a6a0 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[5928]; \
    uint32_t f0x1740_32; \
    uint32_t f0x1744_32;
struct class_14641a6a0 { union { struct class_14641a6a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641a6a0 
#ifdef __cplusplus
int32_t vf5(); int32_t vf6(); struct class_14641a6a0 * ctor(uint64_t a2); uint64_t vf3(uint32_t a2); uint64_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641a6a0) == 5960, "");

struct class_14641a6a0;


#ifdef __cplusplus
}
#endif
