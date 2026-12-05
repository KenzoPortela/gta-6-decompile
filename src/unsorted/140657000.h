#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647d310 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14647d310_vtbl { FD_SLOTS_class_14647d310 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d310_vtbl) == 24, "");
#define FD_FIELDS_class_14647d310 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t f0xd_8; \
            uint8_t _pad_0xe[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint16_t f0xc_16; \
        }; \
    };
struct class_14647d310 { union { struct class_14647d310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d310 
#ifdef __cplusplus
struct class_14647d310 * ctor(); void vf1(uint64_t a2, struct class_146657060 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d310) == 16, "");
#define s_140657000_2 class_146657060

struct class_14647d310;
#define s_140657000_2 class_146657060
struct class_146657060;


#ifdef __cplusplus
}
#endif
