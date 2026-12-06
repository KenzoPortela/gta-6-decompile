#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14658fbe0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14658fbe0_vtbl { FD_SLOTS_class_14658fbe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658fbe0_vtbl) == 56, "");
#define FD_FIELDS_class_14658fbe0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            uint32_t f0x18_32; \
            uint16_t f0x1c_16; \
            uint16_t f0x1e_16; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[1]; \
            uint8_t f0x25_8; \
            uint8_t f0x26_8; \
            uint8_t _pad_0x27[9]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[9]; \
            uint8_t f0x21_8; \
            uint8_t f0x22_8; \
            uint8_t _pad1_0x23[2]; \
            uint32_t f0x25_32; \
        }; \
    };
struct class_14658fbe0 { union { struct class_14658fbe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658fbe0 
#ifdef __cplusplus
struct class_14658fbe0 * ctor(); uint64_t vf5(struct s_1417fe680_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658fbe0) == 48, "");

struct class_14658fbe0;

extern const uint8_t g_14658fbe0[];

struct class_14658fbe0 *sub_140f34150(void);

#ifdef __cplusplus
}
#endif
