#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647d400 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14647d400_vtbl { FD_SLOTS_class_14647d400 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d400_vtbl) == 40, "");
#define FD_FIELDS_class_14647d400 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_14647d400 { union { struct class_14647d400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d400 
#ifdef __cplusplus
struct class_14647d3d0 * vf3(); struct class_14647d400 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d400) == 24, "");

struct class_14647d400;

extern const uint8_t g_14647d400[];

struct class_14647d400 *sub_143649020(void);

#ifdef __cplusplus
}
#endif
