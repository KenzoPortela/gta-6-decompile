#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659e790 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_14659e790_vtbl { FD_SLOTS_class_14659e790 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659e790_vtbl) == 112, "");
#define FD_FIELDS_class_14659e790 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            union { uint64_t f0x18_64; struct class_1465a13c0 *f0x18_p; }; \
            uint64_t f0x20_64; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64; \
            uint64_t f0x40_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint64_t f0x30_64;  \
        }; \
    };
struct class_14659e790 { union { struct class_14659e790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659e790 
#ifdef __cplusplus
int16_t vf11(); int16_t vf9(); int8_t vf6(void *a2); struct class_14659e790 * ctor(struct class_14659e730 *a2, struct class_1465a13c0 *a3, void *a4); struct s_14005d3e0_42 * vf10(uint16_t a2); struct s_140930550_16 * vf5(); struct s_140bb2c30_34 * vf4(); uint64_t vf1(int32_t a2); uint64_t vf13(); uint64_t vf2(int32_t a2); uint64_t vf8(void *a2); void * vf12(int32_t a2); void * vf3(void *a2); void * vf7(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659e790) == 72, "");
struct s_140930550_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930550_16) == 20, "");

struct class_14659e790;
struct s_140930550_16;


#ifdef __cplusplus
}
#endif
