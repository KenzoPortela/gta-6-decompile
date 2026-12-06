#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465bd790 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465bd790_vtbl { FD_SLOTS_class_1465bd790 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd790_vtbl) == 112, "");
#define FD_FIELDS_class_1465bd790 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146645a90 *f0x8_p; }; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t f0x25_8; \
            uint8_t f0x26_8; \
            uint8_t f0x27_8; \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t _pad_0x2a[6]; \
            uint8_t f0x30_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[23]; \
            uint64_t f0x1f_64; \
            uint16_t f0x27_16; \
        }; \
    };
struct class_1465bd790 { union { struct class_1465bd790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bd790 
#ifdef __cplusplus
int8_t vf2(); struct class_1465bd790 * ctor(struct class_146645a90 *a2); struct class_1465bd790 * deleting_dtor(uint32_t a2); void dtor(); void sub_14074ba10(); void sub_144226b60(uint8_t a2); void vf3(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd790) == 49, "");

struct class_1465bd790;


#ifdef __cplusplus
}
#endif
