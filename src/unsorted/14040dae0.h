#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14040dae0_2 s_140050480_35

#define FD_SLOTS_class_146385460 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_146385460_vtbl { FD_SLOTS_class_146385460 } __attribute__((packed));
_Static_assert(sizeof(struct class_146385460_vtbl) == 24, "");
#define FD_FIELDS_class_146385460 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[12]; \
    uint64_t f0x1c_64; \
    uint64_t f0x24_64; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[16]; \
    uint64_t f0x60_64;  \
    uint8_t f0x68_8;
struct class_146385460 { union { struct class_146385460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146385460 
#ifdef __cplusplus
struct class_146385460 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146385460) == 105, "");

struct class_146385460;
struct class_1463854c0;
struct s_140050480_35;


#ifdef __cplusplus
}
#endif
