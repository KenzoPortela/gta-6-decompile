#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638b320 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638b320_vtbl { FD_SLOTS_class_14638b320 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b320_vtbl) == 72, "");
#define FD_FIELDS_class_14638b320 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[44]; \
            uint64_t f0x38_64; \
            uint8_t _pad_0x40[2]; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[74]; \
            uint16_t f0x52_16; \
        }; \
    };
struct class_14638b320 { union { struct class_14638b320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b320 
#ifdef __cplusplus
struct class_146387380 * vf4(); struct class_14638b320 * ctor(); struct class_14638b320 * deleting_dtor(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b320) == 88, "");
#define s_141fe2070_1 class_14638b320

struct class_146387380;
struct class_14638b320;

extern const uint8_t g_146387380[];


#ifdef __cplusplus
}
#endif
