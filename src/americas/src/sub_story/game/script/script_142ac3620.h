#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632f220 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14632f220_vtbl { FD_SLOTS_class_14632f220 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632f220_vtbl) == 24, "");
#define FD_FIELDS_class_14632f220 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_14632f220 { union { struct class_14632f220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632f220 
#ifdef __cplusplus
struct class_14632f220 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632f220) == 32, "");

struct class_14632f220;

extern const uint8_t g_14632f220[];

void sub_142ac3620(uint64_t a1, struct class_14632f220 *a2);

#ifdef __cplusplus
}
#endif
