#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140952010_1 s_1404a5170_0
#define s_140952010_32 s_140110880_33
#define s_140952010_34 s_14006e770_32

#define FD_SLOTS_class_1461fed28 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461fed28_vtbl { FD_SLOTS_class_1461fed28 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fed28_vtbl) == 16, "");
#define FD_FIELDS_class_1461fed28 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1461fed28 { union { struct class_1461fed28_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fed28 
#ifdef __cplusplus
struct class_1461fed28 * ctor(); uint64_t vf1(struct s_1404a5170_0 *a2, struct s_140952010_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fed28) == 32, "");
struct s_140952010_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952010_2) == 16, "");
struct s_140952010_33 {
    uint8_t _pad_0x0[5];
    uint32_t f0x5_32;
    union { uint32_t f0x9_32; float f0x9_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140952010_33) == 13, "");

struct class_1461fed28;
struct s_1404a5170_0;
struct s_140952010_2;


#ifdef __cplusplus
}
#endif
