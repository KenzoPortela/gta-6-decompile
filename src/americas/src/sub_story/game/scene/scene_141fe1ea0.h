#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638b670 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638b670_vtbl { FD_SLOTS_class_14638b670 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b670_vtbl) == 72, "");
#define FD_FIELDS_class_14638b670 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[32]; \
            uint32_t f0x64_32; \
            uint8_t _pad_0x68[24]; \
            uint8_t f0x80_8; \
            uint8_t _pad_0x81[7]; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
            uint8_t _pad1_0x1c[14]; \
            uint16_t f0x2a_16; \
            uint8_t _pad1_0x2c[22]; \
            uint16_t f0x42_16; \
            uint8_t _pad1_0x44[78]; \
            uint16_t f0x92_16; \
        }; \
    };
struct class_14638b670 { union { struct class_14638b670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b670 
#ifdef __cplusplus
struct class_146387140 * vf4(); struct class_14638b670 * ctor(); struct class_14638b670 * deleting_dtor(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b670) == 160, "");
#define s_141fe1ea0_1 class_14638b670

struct class_146387140;
struct class_14638b670;

extern const uint8_t g_146387140[];


#ifdef __cplusplus
}
#endif
