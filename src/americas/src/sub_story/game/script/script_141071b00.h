#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463fa358 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463fa358_vtbl { FD_SLOTS_class_1463fa358 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fa358_vtbl) == 16, "");
#define FD_FIELDS_class_1463fa358 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t f0x9_8; \
            uint8_t _pad_0xa[6]; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[16]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
        }; \
    };
struct class_1463fa358 { union { struct class_1463fa358_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fa358 
#ifdef __cplusplus
struct class_1463fa358 * deleting_dtor(uint32_t a2); void vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fa358) == 56, "");

struct class_1463fa358;

extern const uint8_t g_1463fa358[];


#ifdef __cplusplus
}
#endif
