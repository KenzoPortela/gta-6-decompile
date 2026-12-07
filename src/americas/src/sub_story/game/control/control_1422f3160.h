#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461b0dc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461b0dc0_vtbl { FD_SLOTS_class_1461b0dc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0dc0_vtbl) == 72, "");
#define FD_FIELDS_class_1461b0dc0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64; \
            uint8_t _pad_0x18[200]; \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint8_t f0xe8_8; \
            uint8_t _pad_0xe9[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[216]; \
            uint64_t f0xe0_64; \
        }; \
    };
struct class_1461b0dc0 { union { struct class_1461b0dc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0dc0 
#ifdef __cplusplus
int8_t vf5(); int8_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0dc0) == 240, "");

struct class_1461b0dc0;

extern const uint8_t g_1461b0dc0[];

struct class_1461b0dc0 *sub_1422f3160(void);
void sub_1422f31d0(uint64_t a1, struct class_1461b0dc0 *a2);

#ifdef __cplusplus
}
#endif
