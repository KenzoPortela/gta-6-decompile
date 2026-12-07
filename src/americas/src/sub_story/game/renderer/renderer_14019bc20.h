#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14019bc20_32 s_1400016d0_33
#define s_14019bc70_1 s_1400016d0_33
#define s_14505a210_0 s_1402f8ab0_0
#define s_1402f8ab0_0 s_140001440_32

#define FD_SLOTS_class_1463cc780 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463cc780_vtbl { FD_SLOTS_class_1463cc780 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc780_vtbl) == 24, "");
#define FD_FIELDS_class_1463cc780 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[20]; \
            uint64_t f0x30_64; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            uint64_t f0x48_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint64_t f0x40_64; \
        }; \
    };
struct class_1463cc780 { union { struct class_1463cc780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cc780 
#ifdef __cplusplus
float vf1(); struct class_1463cc780 * ctor(void *a2); struct class_1463cc780 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc780) == 80, "");

struct class_1463cc780;
struct s_1400016d0_33;
struct s_140001440_32;

extern uint8_t g_14a1e8634[];

float sub_14019bc70(struct s_14505a210_0 *a1, struct s_14019bc70_1 *a2);

#ifdef __cplusplus
}
#endif
