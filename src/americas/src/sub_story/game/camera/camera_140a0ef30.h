#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f31c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463f31c0_vtbl { FD_SLOTS_class_1463f31c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f31c0_vtbl) == 24, "");
#define FD_FIELDS_class_1463f31c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1463f31c0 { union { struct class_1463f31c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f31c0 
#ifdef __cplusplus
struct class_1463f31c0 * deleting_dtor(uint32_t a2); void sub_140a0ef30(uint32_t a2); void sub_1413a48b0(struct s_140001550_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f31c0) == 28, "");
#define s_140a0ef30_0 class_1463f1c70

struct class_1463f31c0;


#ifdef __cplusplus
}
#endif
