#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_146370010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146370010 { union { struct class_146370010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146370010 
#ifdef __cplusplus
void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146370010) == 28, "");

struct class_146370010;

struct class_146370010 *class_146370010__vf0_off1(struct class_146370010 *a1, uint32_t a2);
int8_t class_146370010__vf1_off1(uint64_t a1, uint32_t a2);
void *class_146370010__vf2_off1(uint64_t a1, void *a2);
void *class_146370010__vf3_off1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
