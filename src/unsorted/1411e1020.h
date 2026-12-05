#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411e1020_1 s_140060340_1

#define FD_SLOTS_class_1466d12f8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1466d12f8_vtbl { FD_SLOTS_class_1466d12f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d12f8_vtbl) == 16, "");
#define FD_FIELDS_class_1466d12f8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_1466d12f8 { union { struct class_1466d12f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d12f8 
#ifdef __cplusplus
struct class_1466d12f8 * ctor(); struct class_1466d12f8 * ctor_2(void *a2); struct class_1466d12f8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d12f8) == 32, "");

struct s_140060340_1;

void sub_1411e1020(uint64_t a1, struct s_1411e1020_1 *a2);

#ifdef __cplusplus
}
#endif
