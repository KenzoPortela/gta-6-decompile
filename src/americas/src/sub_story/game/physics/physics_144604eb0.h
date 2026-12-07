#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146645500 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146645500_vtbl { FD_SLOTS_class_146645500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645500_vtbl) == 88, "");
#define FD_FIELDS_class_146645500 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint8_t _pad_0x16[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint16_t f0x14_16; \
        }; \
    };
struct class_146645500 { union { struct class_146645500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645500 
#ifdef __cplusplus
int8_t vf4(); struct class_146645500 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645500) == 24, "");

struct class_146645500;

struct class_146645500 *sub_144604eb0(void);

#ifdef __cplusplus
}
#endif
