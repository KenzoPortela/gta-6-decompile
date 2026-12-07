#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638ab50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638ab50_vtbl { FD_SLOTS_class_14638ab50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638ab50_vtbl) == 72, "");
#define FD_FIELDS_class_14638ab50 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[68]; \
            uint64_t f0x70_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
            uint8_t _pad1_0x1c[14]; \
            uint16_t f0x2a_16; \
        }; \
    };
struct class_14638ab50 { union { struct class_14638ab50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638ab50 
#ifdef __cplusplus
int32_t vf4(); struct class_14638ab50 * ctor(); struct class_14638ab50 * deleting_dtor(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638ab50) == 120, "");

struct class_14638ab50;

struct class_14638ab50 *sub_142e5f340(void);

#ifdef __cplusplus
}
#endif
