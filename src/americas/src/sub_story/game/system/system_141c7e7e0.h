#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465e7c60 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465e7c60_vtbl { FD_SLOTS_class_1465e7c60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7c60_vtbl) == 32, "");
#define FD_SLOTS_class_1465e7ce0 FD_SLOTS_class_1465e7c60
struct class_1465e7ce0_vtbl { FD_SLOTS_class_1465e7ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7ce0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7c60 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8;
struct class_1465e7c60 { union { struct class_1465e7c60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7c60 
#ifdef __cplusplus
struct class_1465e7c60 * ctor(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7c60) == 13, "");
#define FD_FIELDS_class_1465e7ce0 FD_FIELDS_class_1465e7c60
struct class_1465e7ce0 { union { struct class_1465e7ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7ce0 
#ifdef __cplusplus
struct class_1465e7ce0 * ctor(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7ce0) == 13, "");

struct class_1465e7ce0;

extern const uint8_t g_1465e7ce0[];


#ifdef __cplusplus
}
#endif
