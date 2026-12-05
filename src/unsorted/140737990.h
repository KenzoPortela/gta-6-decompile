#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140737800.h"

#define FD_SLOTS_class_1463d97e0 FD_SLOTS_class_1465adee0
struct class_1463d97e0_vtbl { FD_SLOTS_class_1463d97e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d97e0_vtbl) == 144, "");
#define FD_FIELDS_class_1463d97e0 FD_FIELDS_class_1465adee0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x410_32; float f0x410_f32; }; \
            union { uint32_t f0x414_32; float f0x414_f32; }; \
            uint64_t f0x418_64; \
            uint8_t _pad_0x420[4]; \
            uint32_t f0x424_32; \
            uint32_t f0x428_32; \
            uint32_t f0x42c_32; \
            uint32_t f0x430_32; \
            uint8_t f0x434_8; \
            uint8_t f0x435_8; \
            uint8_t f0x436_8; \
            uint8_t _pad_0x437[9]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x410[20]; \
            uint64_t f0x424_64; \
        }; \
    };
struct class_1463d97e0 { union { struct class_1463d97e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d97e0 
#ifdef __cplusplus
int8_t vf13(); struct class_1463d97e0 * ctor(struct s_14002eb40_36 *a2); struct class_1463d97e0 * deleting_dtor(uint32_t a2); uint128_t vf12(); void vf11(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d97e0) == 1088, "");
struct s_140737990_32 {
    uint8_t _pad_0x0[28528];
    uint8_t f0x6f70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140737990_32) == 28529, "");

struct class_1463d97e0;


#ifdef __cplusplus
}
#endif
