#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465b7c30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465b7c30_vtbl { FD_SLOTS_class_1465b7c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7c30_vtbl) == 72, "");
#define FD_FIELDS_class_1465b7c30 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146645af0 *f0x8_p; }; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64; \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64; \
            uint64_t f0x48_64;  \
            uint8_t f0x50_8; \
            uint8_t f0x51_8; \
            uint8_t _pad_0x52[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[72]; \
            uint16_t f0x50_16; \
        }; \
    };
struct class_1465b7c30 { union { struct class_1465b7c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7c30 
#ifdef __cplusplus
struct class_1465b7c30 * ctor(struct class_146645af0 *a2); struct class_1465b7c30 * vf3(uint32_t a2); void sub_14421f340(); void vf5(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7c30) == 88, "");
#define s_14421f340_0 class_1465b7c30

struct class_1465b7c30;


#ifdef __cplusplus
}
#endif
