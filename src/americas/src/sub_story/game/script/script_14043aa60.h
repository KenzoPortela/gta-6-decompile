#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465049a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465049a0_vtbl { FD_SLOTS_class_1465049a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465049a0_vtbl) == 32, "");
#define FD_FIELDS_class_1465049a0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32;
struct class_1465049a0 { union { struct class_1465049a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465049a0 
#ifdef __cplusplus
struct class_1465049a0 * vf0(uint32_t a2); uint64_t vf3(struct s_14043aa60_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465049a0) == 28, "");
struct s_14043aa60_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043aa60_1) == 56, "");

struct class_1465049a0;
struct s_14043aa60_1;


#ifdef __cplusplus
}
#endif
