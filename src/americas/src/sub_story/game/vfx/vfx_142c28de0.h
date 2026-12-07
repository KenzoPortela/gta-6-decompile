#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634c598 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14634c598_vtbl { FD_SLOTS_class_14634c598 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634c598_vtbl) == 16, "");
#define FD_FIELDS_class_14634c598 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[34]; \
            uint16_t f0x2a_16; \
        }; \
    };
struct class_14634c598 { union { struct class_14634c598_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634c598 
#ifdef __cplusplus
struct class_14634c598 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634c598) == 48, "");

struct class_14634c598;


#ifdef __cplusplus
}
#endif
