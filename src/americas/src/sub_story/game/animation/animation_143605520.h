#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464782c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1464782c0_vtbl { FD_SLOTS_class_1464782c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464782c0_vtbl) == 72, "");
#define FD_FIELDS_class_1464782c0 \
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
struct class_1464782c0 { union { struct class_1464782c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464782c0 
#ifdef __cplusplus
struct class_1464782c0 * ctor(); void * vf1(void *a2, struct s_140096f50_44 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464782c0) == 24, "");

struct class_1464782c0;

void sub_143605520(uint64_t a1, struct class_1464782c0 *a2);

#ifdef __cplusplus
}
#endif
