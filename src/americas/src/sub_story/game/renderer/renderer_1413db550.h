#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671a010 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14671a010_vtbl { FD_SLOTS_class_14671a010 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a010_vtbl) == 56, "");
#define FD_FIELDS_class_14671a010 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146694670 *f0x8_p; }; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14671a010 { union { struct class_14671a010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a010 
#ifdef __cplusplus
int8_t vf5(); struct class_14671a010 * ctor(); struct class_14671a010 * ctor_2(); struct class_14671a010 * deleting_dtor(uint64_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a010) == 24, "");

struct class_14671a010;

extern const uint8_t g_14671a010[];

void sub_1413db550(uint64_t a1, struct class_14671a010 *a2);

#ifdef __cplusplus
}
#endif
