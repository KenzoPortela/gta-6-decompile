#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647d290 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall;
struct class_14647d290_vtbl { FD_SLOTS_class_14647d290 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d290_vtbl) == 40, "");
#define FD_FIELDS_class_14647d290 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint16_t f0x10_16; \
        }; \
    };
struct class_14647d290 { union { struct class_14647d290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d290 
#ifdef __cplusplus
struct class_14647d290 * ctor(); void vf1(uint64_t a2, struct s_143649be0_2 *a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d290) == 18, "");

struct class_14647d290;

extern const uint8_t g_14647d290[];


#ifdef __cplusplus
}
#endif
