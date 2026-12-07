#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659dba0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659dba0_vtbl { FD_SLOTS_class_14659dba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659dba0_vtbl) == 32, "");
#define FD_FIELDS_class_14659dba0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_14659dba0 { union { struct class_14659dba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659dba0 
#ifdef __cplusplus
struct class_14659dba0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659dba0) == 32, "");

extern const uint8_t g_14659dba0[];

uint64_t sub_145b280a0(void *a1);

#ifdef __cplusplus
}
#endif
