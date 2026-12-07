#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a21f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463a21f0_vtbl { FD_SLOTS_class_1463a21f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a21f0_vtbl) == 24, "");
#define FD_FIELDS_class_1463a21f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint64_t f0xc_64; \
        }; \
    };
struct class_1463a21f0 { union { struct class_1463a21f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a21f0 
#ifdef __cplusplus
struct class_1463a21f0 * ctor(); void vf1(struct s_140163360_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a21f0) == 24, "");

struct class_1463a21f0;

extern const uint8_t g_1463a21f0[];

struct class_1463a21f0 *sub_1419a5630(void);

#ifdef __cplusplus
}
#endif
