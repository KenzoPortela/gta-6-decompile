#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a8780 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461a8780_vtbl { FD_SLOTS_class_1461a8780 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a8780_vtbl) == 16, "");
#define FD_FIELDS_class_1461a8780 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[328]; \
    uint32_t f0x158_32; \
    uint32_t f0x15c_32; \
    uint64_t f0x160_64;
struct class_1461a8780 { union { struct class_1461a8780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a8780 
#ifdef __cplusplus
struct class_1461a2120 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a8780) == 360, "");

struct class_1461a2120;
struct class_1461a8780;


#ifdef __cplusplus
}
#endif
