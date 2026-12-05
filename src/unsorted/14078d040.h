#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634d450 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7__purecall; \
    fn_t vf8;
struct class_14634d450_vtbl { FD_SLOTS_class_14634d450 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634d450_vtbl) == 72, "");
#define FD_FIELDS_class_14634d450 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint8_t _pad_0xa[6]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[6]; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint8_t f0x3c_8; \
            uint8_t _pad_0x3d[1]; \
            uint16_t f0x3e_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[52]; \
            uint16_t f0x3c_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[52]; \
            uint32_t f0x3c_32; \
        }; \
    };
struct class_14634d450 { union { struct class_14634d450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634d450 
#ifdef __cplusplus
int32_t sub_142cf3d70(); int8_t vf3(struct s_1400016d0_33 *a2); int8_t vf4(uint64_t a2); int8_t vf6(float a2); struct class_14634d450 * ctor_2(); void ctor(); void vf2(uint16_t a2); void vf5(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634d450) == 64, "");

struct class_14634d450;


#ifdef __cplusplus
}
#endif
