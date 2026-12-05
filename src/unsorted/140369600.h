#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140369600_33 s_1400016d0_33
#define s_140369600_32 s_1403693c0_0

#define FD_SLOTS_class_146400770 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor;
struct class_146400770_vtbl { FD_SLOTS_class_146400770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146400770_vtbl) == 24, "");
#define FD_FIELDS_class_146400770 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64; \
            uint16_t f0x40_16; \
            uint8_t _pad_0x42[6]; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[104]; \
            uint32_t f0xbc_32; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[4]; \
            uint64_t f0xe0_64; \
            uint64_t f0xe8_64;  \
            uint8_t _pad_0xf0[12]; \
            uint8_t f0xfc_8; \
            uint8_t f0xfd_8; \
            uint8_t _pad_0xfe[2]; \
            uint32_t f0x100_32; \
            uint8_t f0x104_8; \
            uint8_t f0x105_8; \
            uint8_t f0x106_8; \
            uint8_t _pad_0x107[1]; \
            uint8_t f0x108_8; \
            uint8_t _pad_0x109[3]; \
            uint64_t f0x10c_64; \
            uint8_t _pad_0x114[4]; \
            uint64_t f0x118_64;  \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            uint32_t f0x128_32; \
            uint8_t _pad_0x12c[8]; \
            uint32_t f0x134_32; \
            uint8_t _pad_0x138[8]; \
            uint64_t f0x140_64;  \
            uint8_t _pad_0x148[8]; \
            uint32_t f0x150_32; \
            uint8_t _pad_0x154[4]; \
            uint32_t f0x158_32; \
            uint32_t f0x15c_32; \
            uint64_t f0x160_64;  \
            uint32_t f0x168_32; \
            uint8_t _pad_0x16c[4]; \
            uint64_t f0x170_64;  \
            uint32_t f0x178_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[184]; \
            uint64_t f0xc0_64; \
            uint8_t _pad1_0xc8[4]; \
            uint64_t f0xcc_64; \
            uint64_t f0xd4_64; \
            uint8_t _pad1_0xdc[32]; \
            uint32_t f0xfc_32; \
            uint64_t f0x100_64; \
        }; \
    };
struct class_146400770 { union { struct class_146400770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146400770 
#ifdef __cplusplus
struct class_146400770 * ctor_2(struct s_140369600_34 *a2); struct class_146400770 * vf0(uint32_t a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146400770) == 380, "");
struct s_140369600_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t f0x16_8;
            uint8_t _pad_0x17[1];
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[12];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[4];
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140369600_34) == 72, "");
#define s_140369600_0 class_146400770

#define s_140369600_0 class_146400770
struct class_146400770;

int8_t sub_140369600(struct s_140369600_0 *a1);

#ifdef __cplusplus
}
#endif
