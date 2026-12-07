#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461b1850 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461b1850_vtbl { FD_SLOTS_class_1461b1850 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1850_vtbl) == 48, "");
#define FD_FIELDS_class_1461b1850 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[28]; \
            uint32_t f0x24_32; \
        }; \
    };
struct class_1461b1850 { union { struct class_1461b1850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1850 
#ifdef __cplusplus
struct class_1461b1850 * vf0(uint32_t a2); uint64_t vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1850) == 40, "");

struct class_1461b1850;

extern const uint8_t g_1461b1850[];


#ifdef __cplusplus
}
#endif
