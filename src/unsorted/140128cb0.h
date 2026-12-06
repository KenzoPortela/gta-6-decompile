#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140128cb0_32 s_140001550_32
#define s_140128cb0_33 s_140001550_33

#define FD_SLOTS_class_14630bae0 \
    fn_t vf0__purecall; \
    fn_t vf1;
struct class_14630bae0_vtbl { FD_SLOTS_class_14630bae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630bae0_vtbl) == 16, "");
#define FD_FIELDS_class_14630bae0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
            uint8_t _pad_0x32[2]; \
            uint8_t f0x34_8; \
            uint8_t _pad_0x35[3]; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[23]; \
            uint64_t f0x50_64; \
            uint8_t _pad_0x58[8]; \
            uint64_t f0x60_64;  \
            uint8_t _pad_0x68[24]; \
            uint64_t f0x80_64; \
            uint64_t f0x88_64;  \
            uint64_t f0x90_64;  \
            uint64_t f0x98_64; \
            uint8_t _pad_0xa0[16]; \
            uint64_t f0xb0_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[4]; \
            uint64_t f0x18_64;  \
            uint8_t _pad1_0x20[8]; \
            uint64_t f0x28_64; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[8]; \
            uint64_t f0x10_64;  \
            uint8_t _pad2_0x18[24]; \
            uint64_t f0x30_64;  \
        }; \
    };
struct class_14630bae0 { union { struct class_14630bae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630bae0 
#ifdef __cplusplus
struct class_14630bae0 * ctor(uint32_t a2); struct class_14630bae0 * deleting_dtor(uint32_t a2); uint64_t dtor(); uint64_t sub_143ebf5a0(); void dtor_2(); void dtor_3(); void sub_143ebf910();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630bae0) == 184, "");
struct s_140128cb0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[73];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140128cb0_0) == 169, "");

struct s_140128cb0_0;

extern const uint8_t g_146719cd0[];
extern uint64_t g_147f031e0;
extern uint32_t g_147f031e8;
extern uint32_t g_147f031ec;
extern uint64_t g_147f031f0;
extern uint64_t g_147f03200;
extern uint64_t g_147f03208;
extern uint8_t g_147f03210[];
extern uint32_t g_147f03218;

void sub_140128cb0(struct s_140128cb0_0 *a1);

#ifdef __cplusplus
}
#endif
