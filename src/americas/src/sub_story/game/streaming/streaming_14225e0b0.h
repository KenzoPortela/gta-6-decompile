#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146625900 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146625900_vtbl { FD_SLOTS_class_146625900 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625900_vtbl) == 32, "");
#define FD_FIELDS_class_146625900 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t _pad_0x10[232]; \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[240]; \
            union { uint64_t f0xf8_64; struct class_146300e48 *f0xf8_p; }; \
        }; \
    };
struct class_146625900 { union { struct class_146625900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625900 
#ifdef __cplusplus
int32_t vf1(struct s_140005030_32 *a2); void * ctor(uint32_t a2); void * ctor_2(uint32_t a2); void * ctor_3(uint32_t a2); void * vf2(void *a2); void sub_14360b910(struct class_146300e48 *a2); void sub_14360b930(uint64_t a2, uint32_t a3, void *a4); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625900) == 256, "");

struct class_146625900;


#ifdef __cplusplus
}
#endif
