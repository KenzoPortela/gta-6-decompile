#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633f250 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633f250_vtbl { FD_SLOTS_class_14633f250 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633f250_vtbl) == 40, "");
#define FD_FIELDS_class_14633f250 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14633f250 { union { struct class_14633f250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633f250 
#ifdef __cplusplus
struct class_14633f250 * ctor(); uint64_t vf3(struct s_14000a5e0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633f250) == 16, "");

struct class_14633f250;

void sub_142bea5e0(uint64_t a1, struct class_14633f250 *a2);

#ifdef __cplusplus
}
#endif
