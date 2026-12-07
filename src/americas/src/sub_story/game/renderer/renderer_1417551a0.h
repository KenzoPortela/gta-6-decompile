#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146326ce0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146326ce0_vtbl { FD_SLOTS_class_146326ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146326ce0_vtbl) == 16, "");
#define FD_FIELDS_class_146326ce0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[16]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint8_t _pad_0x32[14]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_146326ce0 { union { struct class_146326ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146326ce0 
#ifdef __cplusplus
struct class_146326ce0 * ctor(); struct class_146326ce0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146326ce0) == 64, "");

struct class_146326ce0;

void sub_1417551a0(uint64_t a1, struct class_146326ce0 *a2);

#ifdef __cplusplus
}
#endif
