#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461ce4c8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1461ce4c8_vtbl { FD_SLOTS_class_1461ce4c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ce4c8_vtbl) == 16, "");
#define FD_FIELDS_class_1461ce4c8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint64_t f0x28_64; \
            uint8_t _pad_0x30[96]; \
            uint64_t f0x90_64;  \
            uint16_t f0x98_16; \
            uint8_t _pad_0x9a[14]; \
            uint64_t f0xa8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[144]; \
            uint32_t f0x98_32; \
        }; \
    };
struct class_1461ce4c8 { union { struct class_1461ce4c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ce4c8 
#ifdef __cplusplus
struct class_1461ce4c8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ce4c8) == 176, "");

struct class_1461ce4c8;

extern const uint8_t g_1461ce4c8[];


#ifdef __cplusplus
}
#endif
