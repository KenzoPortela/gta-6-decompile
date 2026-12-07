#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465fd130 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465fd130_vtbl { FD_SLOTS_class_1465fd130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd130_vtbl) == 32, "");
#define FD_FIELDS_class_1465fd130 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1465fd130 { union { struct class_1465fd130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fd130 
#ifdef __cplusplus
int8_t vf1(uint64_t a2, void *a3, void *a4); struct class_1465fd130 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd130) == 24, "");

struct class_1465fd130;

extern const uint8_t g_1465fd130[];

struct class_1465fd130 *sub_1443fb670(void);
void sub_1443fb6a0(uint64_t a1, struct class_1465fd130 *a2);

#ifdef __cplusplus
}
#endif
