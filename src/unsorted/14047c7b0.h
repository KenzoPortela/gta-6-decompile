#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14047c7b0_1 s_140196350_32

#define FD_SLOTS_class_14656a520 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14656a520_vtbl { FD_SLOTS_class_14656a520 } __attribute__((packed));
_Static_assert(sizeof(struct class_14656a520_vtbl) == 48, "");
#define FD_SLOTS_class_14656a550 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_14656a550_vtbl { FD_SLOTS_class_14656a550 } __attribute__((packed));
_Static_assert(sizeof(struct class_14656a550_vtbl) == 64, "");
#define FD_FIELDS_class_14656a520 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[8]; \
            uint32_t f0x14_32; \
            union { uint64_t f0x18_64; struct class_14656a550 *f0x18_p; }; \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64;  \
            uint32_t f0x48_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[40]; \
            uint64_t f0x38_64; \
        }; \
    };
struct class_14656a520 { union { struct class_14656a520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14656a520 
#ifdef __cplusplus
int32_t vf4(); struct class_14656a520 * ctor(struct class_14656a550 *a2, struct class_146568df0 *a3, uint32_t a4, uint64_t a5); void vf5(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14656a520) == 76, "");
#define FD_FIELDS_class_14656a550 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;
struct class_14656a550 { union { struct class_14656a550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14656a550 
#ifdef __cplusplus
int32_t vf1(struct class_146568df0 *a2); struct class_14656a550 * ctor(void *a2); struct class_14656a550 * vf0(uint32_t a2); uint64_t vf6(struct s_140196350_32 *a2, uint32_t a3); void sub_144042980(); void sub_144042a10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14656a550) == 56, "");
#define s_14047c7b0_32 class_14656a520

struct class_14656a520;
struct class_14656a550;
struct s_140196350_32;


#ifdef __cplusplus
}
#endif
