#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465594e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465594e0_vtbl { FD_SLOTS_class_1465594e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465594e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465594e0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[16]; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1465594e0 { union { struct class_1465594e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465594e0 
#ifdef __cplusplus
struct class_1465594e0 * ctor(); struct class_1465594e0 * deleting_dtor(uint32_t a2); struct class_1465594e0 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465594e0) == 72, "");

struct class_1465594e0;

extern const uint8_t g_1465594e0[];

void sub_140ee1c20(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
