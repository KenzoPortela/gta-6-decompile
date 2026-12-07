#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145102de0_1 s_1403930b0_47

#define FD_SLOTS_class_14671a240 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671a240_vtbl { FD_SLOTS_class_14671a240 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a240_vtbl) == 40, "");
#define FD_FIELDS_class_14671a240 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
        }; \
    };
struct class_14671a240 { union { struct class_14671a240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a240 
#ifdef __cplusplus
int32_t sub_140241ae0(struct s_140241ae0_1 *a2); struct class_14671a240 * ctor(); struct class_14671a240 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a240) == 32, "");

struct class_14671a240;
struct s_1403930b0_47;

uint64_t sub_14014ba90(void *a1, struct class_14671a240 *a2, struct s_145102de0_1 *a3);

#ifdef __cplusplus
}
#endif
