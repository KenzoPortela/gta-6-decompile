#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14670d520 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14670d520_vtbl { FD_SLOTS_class_14670d520 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670d520_vtbl) == 32, "");
#define FD_FIELDS_class_14670d520 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14670d520 { union { struct class_14670d520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670d520 
#ifdef __cplusplus
struct class_14670d520 * ctor(uint32_t a2, uint32_t a3); struct class_14670d520 * ctor_2(); struct class_14670d520 * ctor_2(uint64_t x1); uint64_t vf3(); void sub_14179d2d0(uint32_t a2, uint32_t a3); void sub_14315c730(void *a2, uint32_t a3, uint32_t a4); void sub_14315c830(void *a2, uint32_t a3, uint32_t a4); void sub_14315c930(void *a2, uint32_t a3, uint32_t a4, uint16_t a5); void sub_143160e00(uint32_t a2); void vf0(); void vf1(uint128_t a2, uint8_t a3); void vf2(struct s_14007d080_36 *a2); void vf2(struct s_14007d080_36 *a2, uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670d520) == 16, "");

struct class_14670d520;

extern const uint8_t g_14670d520[];


#ifdef __cplusplus
}
#endif
