#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"

#define FD_SLOTS_class_1461da2d0 FD_SLOTS_class_1461d8840
struct class_1461da2d0_vtbl { FD_SLOTS_class_1461da2d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461da2d0_vtbl) == 208, "");
#define FD_FIELDS_class_1461da2d0 FD_FIELDS_class_1461d8840 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xa0[8]; \
            uint64_t f0xa8_64;  \
            uint64_t f0xb0_64;  \
            uint64_t f0xb8_64;  \
            uint8_t _pad_0xc0[4]; \
            uint16_t f0xc4_16; \
            uint8_t f0xc6_8; \
            uint8_t _pad_0xc7[1]; \
            uint64_t f0xc8_64;  \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[220]; \
            uint16_t f0x1b0_16; \
            uint8_t _pad_0x1b2[6]; \
            uint64_t f0x1b8_64; \
            uint64_t f0x1c0_64; \
            uint32_t f0x1c8_32; \
            uint8_t _pad_0x1cc[8]; \
            uint32_t f0x1d4_32; \
            uint8_t _pad_0x1d8[56]; \
            uint64_t f0x210_64; \
            union { uint64_t f0x218_64; double f0x218_f64; }; \
            uint8_t f0x220_8; \
            uint8_t _pad_0x221[63]; \
            uint64_t f0x260_64; \
            union { uint64_t f0x268_64; double f0x268_f64; }; \
            uint8_t f0x270_8; \
            uint8_t _pad_0x271[63]; \
            uint64_t f0x2b0_64; \
            union { uint64_t f0x2b8_64; double f0x2b8_f64; }; \
            uint8_t f0x2c0_8; \
            uint8_t _pad_0x2c1[63]; \
            uint64_t f0x300_64; \
            union { uint64_t f0x308_64; double f0x308_f64; }; \
            uint8_t f0x310_8; \
            uint8_t _pad_0x311[63]; \
            uint64_t f0x350_64; \
            union { uint64_t f0x358_64; double f0x358_f64; }; \
            uint8_t f0x360_8; \
            uint8_t _pad_0x361[63]; \
            uint64_t f0x3a0_64; \
            union { uint64_t f0x3a8_64; double f0x3a8_f64; }; \
            uint8_t f0x3b0_8; \
            uint8_t _pad_0x3b1[7]; \
            uint32_t f0x3b8_32; \
            uint32_t f0x3bc_32; \
            uint64_t f0x3c0_64;  \
            union { uint64_t f0x3c8_64; double f0x3c8_f64; }; \
            union { uint64_t f0x3d0_64; double f0x3d0_f64; }; \
            uint32_t f0x3d8_32; \
            uint32_t f0x3dc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xa0[824]; \
            uint64_t f0x3d8_64; \
        }; \
    };
struct class_1461da2d0 { union { struct class_1461da2d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461da2d0 
#ifdef __cplusplus
double vf18(); int32_t vf11(); int32_t vf25(); int32_t vf5(); int32_t vf7(); int32_t vf8(); int8_t vf22(struct s_1411b13e0_1 *a2); struct class_1461da2d0 * ctor(); struct class_1461da2d0 * deleting_dtor(uint32_t a2); uint64_t vf15(); uint64_t vf3(); uint64_t vf9(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461da2d0) == 992, "");

struct class_1461da2d0;


#ifdef __cplusplus
}
#endif
