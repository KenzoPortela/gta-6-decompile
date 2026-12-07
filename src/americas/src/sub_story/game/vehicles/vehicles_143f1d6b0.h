#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562900 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562900_vtbl { FD_SLOTS_class_146562900 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562900_vtbl) == 32, "");
#define FD_FIELDS_class_146562900 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_146562900 { union { struct class_146562900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562900 
#ifdef __cplusplus
struct class_146562900 * vf0(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562900) == 32, "");
#define s_143f1d6b0_32 class_146628a10

struct class_146562900;


#ifdef __cplusplus
}
#endif
