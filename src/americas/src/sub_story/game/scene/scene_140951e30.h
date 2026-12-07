#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140951e30_1 s_1404a5170_0

#define FD_SLOTS_class_1461fed38 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461fed38_vtbl { FD_SLOTS_class_1461fed38 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fed38_vtbl) == 16, "");
#define FD_FIELDS_class_1461fed38 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[20]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[28]; \
            uint64_t f0x24_64; \
        }; \
    };
struct class_1461fed38 { union { struct class_1461fed38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fed38 
#ifdef __cplusplus
struct class_1461fed38 * ctor(); uint64_t vf1(struct s_1404a5170_0 *a2, struct s_140951e30_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fed38) == 64, "");
struct s_140951e30_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140951e30_2) == 16, "");
struct s_140951e30_32 {
    uint8_t _pad_0x0[5];
    uint32_t f0x5_32;
    union { uint32_t f0x9_32; float f0x9_f32; };
    uint8_t _pad_0xd[9];
    uint32_t f0x16_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140951e30_32) == 26, "");

struct class_1461fed38;
struct s_1404a5170_0;
struct s_140951e30_2;

float sub_140951f90(float a1, float a2);

#ifdef __cplusplus
}
#endif
