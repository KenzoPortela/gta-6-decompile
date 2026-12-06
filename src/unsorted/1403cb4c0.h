#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466811a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1466811a0_vtbl { FD_SLOTS_class_1466811a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466811a0_vtbl) == 72, "");
#define FD_SLOTS_class_146681290 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146681290_vtbl { FD_SLOTS_class_146681290 } __attribute__((packed));
_Static_assert(sizeof(struct class_146681290_vtbl) == 72, "");
#define FD_SLOTS_class_1466812e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1466812e0_vtbl { FD_SLOTS_class_1466812e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466812e0_vtbl) == 72, "");
#define FD_FIELDS_class_1466811a0 \
    uint64_t f0x8_64;
struct class_1466811a0 { union { struct class_1466811a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466811a0 
#ifdef __cplusplus
struct class_1466811a0 * ctor(); struct class_1466811a0 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466811a0) == 16, "");
#define FD_FIELDS_class_146681290 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[24]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_146681290 { union { struct class_146681290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146681290 
#ifdef __cplusplus
int8_t vf6(void *a2, void *a3); struct class_146681290 * ctor(); struct class_146681290 * vf2(); uint64_t vf3(struct s_1400095e0_35 *a2); uint64_t vf5(void *a2); uint64_t vf7(struct s_1400095e0_35 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146681290) == 48, "");
#define FD_FIELDS_class_1466812e0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1466812e0 { union { struct class_1466812e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466812e0 
#ifdef __cplusplus
float vf3(struct s_14169f970_2 *a2); int32_t vf5(void *a2); int8_t vf4(struct s_144836ab0_1 *a2); int8_t vf6(void *a2, void *a3); int8_t vf7(struct s_14169f970_2 *a2, void *a3); struct class_1466812e0 * ctor(); struct class_1466812e0 * ctor(uint64_t x1); struct class_1466812e0 * vf2(); void sub_14436ed60(struct s_14436e810_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466812e0) == 32, "");

void *sub_1403cb4c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
