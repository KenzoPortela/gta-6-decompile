#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141122610_1 s_14025e1e0_0

#define FD_SLOTS_class_1463b7150 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463b7150_vtbl { FD_SLOTS_class_1463b7150 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b7150_vtbl) == 24, "");
#define FD_FIELDS_class_1463b7150 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463b7150 { union { struct class_1463b7150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b7150 
#ifdef __cplusplus
int8_t vf1(struct s_14025e1e0_0 *a2); struct class_1463b7150 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b7150) == 16, "");

struct class_1463b7150;
struct s_14025e1e0_0;


#ifdef __cplusplus
}
#endif
