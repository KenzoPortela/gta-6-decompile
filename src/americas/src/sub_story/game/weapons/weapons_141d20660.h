#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463dbfa8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463dbfa8_vtbl { FD_SLOTS_class_1463dbfa8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dbfa8_vtbl) == 16, "");
#define FD_FIELDS_class_1463dbfa8 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1463dc6b0 *f0x8_p; }; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[1]; \
            uint8_t f0x12_8; \
            uint8_t f0x13_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[10]; \
            uint16_t f0x12_16; \
        }; \
    };
struct class_1463dbfa8 { union { struct class_1463dbfa8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463dbfa8 
#ifdef __cplusplus
struct class_1463dbfa8 * ctor(); struct class_1463dbfa8 * deleting_dtor(uint32_t a2); uint64_t vf1(); void * sub_1432437e0(); void dtor(); void sub_143243190(struct s_1400016d0_33 *a2); void sub_1432448a0(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463dbfa8) == 20, "");

struct s_145796000_0;

void sub_141d20660(struct s_145796000_0 *a1);

#ifdef __cplusplus
}
#endif
