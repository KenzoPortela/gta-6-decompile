#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410e7e60_0 s_140005030_32

#define FD_SLOTS_class_1463fe910 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463fe910_vtbl { FD_SLOTS_class_1463fe910 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe910_vtbl) == 72, "");
#define FD_FIELDS_class_1463fe910 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463fe910 { union { struct class_1463fe910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fe910 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463fe910 * ctor(); struct class_1463fe910 * ctor_2(struct class_1463fe910 *a2); struct class_1463fe910 * vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe910) == 16, "");
#define s_1410e7e60_1 class_1463fe910

struct s_140005030_32;
#define s_1410e7e60_1 class_1463fe910
struct class_1463fe910;

struct s_1410e7e60_0 *sub_1410e7e60(struct s_1410e7e60_0 *a1, struct s_1410e7e60_1 *a2);

#ifdef __cplusplus
}
#endif
