#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401d6eb0_1 s_1400095e0_32
#define s_1401d6eb0_33 s_1400095e0_32

#define FD_SLOTS_class_1465b4e60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1465b4e60_vtbl { FD_SLOTS_class_1465b4e60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4e60_vtbl) == 96, "");
#define FD_FIELDS_class_1465b4e60 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1465b50e0 *f0x8_p; }; \
            uint16_t f0x10_16; \
            uint8_t f0x12_8; \
            uint8_t f0x13_8; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t _pad_0x1a[6]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[72]; \
            uint64_t f0x78_64;  \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64;  \
            uint8_t _pad_0x90[8]; \
            uint32_t f0x98_32; \
            union { uint32_t f0x9c_32; float f0x9c_f32; }; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            uint8_t f0xa4_8; \
            uint8_t f0xa5_8; \
            uint8_t f0xa6_8; \
            uint8_t _pad_0xa7[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[116]; \
            uint64_t f0x9c_64; \
            uint16_t f0xa4_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[157]; \
            uint16_t f0xa5_16; \
        }; \
    };
struct class_1465b4e60 { union { struct class_1465b4e60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b4e60 
#ifdef __cplusplus
struct class_1465b4e60 * deleting_dtor(uint32_t a2); uint64_t vf11(struct s_1457dd3c0_1 *a2); uint64_t vf4(uint32_t a2); uint64_t vf5(struct s_1402432d0_32 *a2, uint64_t a3, void *a4); uint64_t vf8(struct s_1400095e0_32 *a2); void vf10(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4e60) == 168, "");
struct s_1401d6eb0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d6eb0_32) == 24, "");

struct class_1465b4e60;
struct s_1400095e0_32;


#ifdef __cplusplus
}
#endif
