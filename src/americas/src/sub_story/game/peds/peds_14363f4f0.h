#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647e330 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14647e330_vtbl { FD_SLOTS_class_14647e330 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e330_vtbl) == 56, "");
#define FD_FIELDS_class_14647e330 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[4]; \
            uint64_t f0x14_64; \
        }; \
    };
struct class_14647e330 { union { struct class_14647e330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e330 
#ifdef __cplusplus
int32_t vf1(); struct class_14647e330 * ctor(); uint64_t vf2(void *a2, struct s_140001140_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e330) == 32, "");

struct class_14647e330;

extern const uint8_t g_14647e330[];

struct class_14647e330 *sub_14363f4f0(void);
void sub_14363f520(uint64_t a1, struct class_14647e330 *a2);

#ifdef __cplusplus
}
#endif
