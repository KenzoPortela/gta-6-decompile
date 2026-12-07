#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f2e310_1 s_1404bed30_32
#define s_140f2e310_32 s_1404623e0_34

#define FD_SLOTS_class_1463a33d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1463a33d0_vtbl { FD_SLOTS_class_1463a33d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a33d0_vtbl) == 88, "");
#define FD_FIELDS_class_1463a33d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1463a33d0 { union { struct class_1463a33d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a33d0 
#ifdef __cplusplus
struct class_1463a33d0 * ctor(); uint64_t vf4(struct s_1404bed30_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a33d0) == 24, "");

struct class_1463a33d0;
struct s_1404bed30_32;


#ifdef __cplusplus
}
#endif
