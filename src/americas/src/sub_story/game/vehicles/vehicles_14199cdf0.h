#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466829e0 \
    fn_t vf0_deleting_dtor;
struct class_1466829e0_vtbl { FD_SLOTS_class_1466829e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466829e0_vtbl) == 8, "");
#define FD_FIELDS_class_1466829e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1466829e0 { union { struct class_1466829e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466829e0 
#ifdef __cplusplus
int8_t sub_1448624f0(uint32_t a2, void *a3, uint32_t a4, uint64_t a5); struct class_1466829e0 * ctor(); struct class_1466829e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466829e0) == 24, "");

struct class_1466829e0;

extern const uint8_t g_1466829e0[];


#ifdef __cplusplus
}
#endif
