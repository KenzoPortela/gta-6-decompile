#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c8caa0_32 s_1400095e0_35

#define FD_SLOTS_class_14655d540 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall; \
    fn_t vf12;
struct class_14655d540_vtbl { FD_SLOTS_class_14655d540 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655d540_vtbl) == 104, "");
#define FD_FIELDS_class_14655d540 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t f0x2a_8; \
            uint8_t f0x2b_8; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
            uint8_t _pad_0x35[383]; \
            uint8_t f0x1b4_8; \
            uint8_t _pad_0x1b5[63]; \
            uint8_t f0x1f4_8; \
            uint8_t _pad_0x1f5[131]; \
            uint32_t f0x278_32; \
            uint8_t f0x27c_8; \
            uint8_t _pad_0x27d[20]; \
            uint8_t f0x291_8; \
            uint8_t _pad_0x292[6]; \
            uint64_t f0x298_64;  \
            uint8_t _pad_0x2a0[7]; \
            uint8_t f0x2a7_8; \
            uint32_t f0x2a8_32; \
            uint32_t f0x2ac_32; \
            uint64_t f0x2b0_64; \
            uint32_t f0x2b8_32; \
            uint32_t f0x2bc_32; \
            uint32_t f0x2c0_32; \
            uint32_t f0x2c4_32; \
            uint32_t f0x2c8_32; \
            uint32_t f0x2cc_32; \
            uint32_t f0x2d0_32; \
            uint32_t f0x2d4_32; \
            uint16_t f0x2d8_16; \
            uint8_t f0x2da_8; \
            uint8_t f0x2db_8; \
            uint8_t f0x2dc_8; \
            uint8_t _pad_0x2dd[3]; \
            uint32_t f0x2e0_32; \
            uint8_t _pad_0x2e4[36]; \
            uint64_t f0x308_64; \
            uint8_t f0x310_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[8]; \
            uint64_t f0x18_64; \
            uint8_t _pad1_0x20[8]; \
            uint64_t f0x28_64; \
            uint8_t _pad1_0x30[668]; \
            uint64_t f0x2cc_64; \
            uint8_t _pad1_0x2d4[6]; \
            uint16_t f0x2da_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[714]; \
            uint64_t f0x2d2_64; \
            uint8_t _pad2_0x2da[1]; \
            uint16_t f0x2db_16; \
        }; \
    };
struct class_14655d540 { union { struct class_14655d540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655d540 
#ifdef __cplusplus
struct class_14655d540 * ctor(); void dtor(); void sub_141c8caa0(uint32_t a2, void *a3, uint32_t a4, uint16_t a5, uint64_t a6, uint64_t a7);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655d540) == 785, "");
#define s_141c8caa0_0 class_14655d5b0

struct class_14655d540;

extern uint8_t g_146c69a48[];
extern uint32_t g_1498f9dd0;


#ifdef __cplusplus
}
#endif
