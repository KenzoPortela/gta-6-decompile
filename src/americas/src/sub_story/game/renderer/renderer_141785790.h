#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463c0000 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463c0000_vtbl { FD_SLOTS_class_1463c0000 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c0000_vtbl) == 16, "");
#define FD_FIELDS_class_1463c0000 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_1463c0000 { union { struct class_1463c0000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c0000 
#ifdef __cplusplus
struct class_1463c0000 * ctor(); struct class_1463c0000 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c0000) == 40, "");

struct class_1463c0000;

extern const uint8_t g_1463c0000[];

struct class_1463c0000 *sub_141785790(void);

#ifdef __cplusplus
}
#endif
