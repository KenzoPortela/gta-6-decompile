#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634a630 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_14634a630_vtbl { FD_SLOTS_class_14634a630 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a630_vtbl) == 64, "");
#define FD_FIELDS_class_14634a630 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint64_t f0x28_64; \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_14634a630 { union { struct class_14634a630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a630 
#ifdef __cplusplus
void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a630) == 52, "");

struct class_14634a630;

struct class_14634a630 *sub_145798810(struct class_14634a630 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
