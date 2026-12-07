#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e2a80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e2a80_vtbl { FD_SLOTS_class_1463e2a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2a80_vtbl) == 72, "");
#define FD_SLOTS_class_1463e2ad0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e2ad0_vtbl { FD_SLOTS_class_1463e2ad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2ad0_vtbl) == 56, "");
#define FD_FIELDS_class_1463e2a80 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[1]; \
            uint16_t f0xe_16; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint16_t f0x12_16; \
            uint16_t f0x14_16; \
            uint8_t f0x16_8; \
            uint8_t _pad_0x17[1]; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[1]; \
            uint16_t f0x1a_16; \
            uint16_t f0x1c_16; \
            uint16_t f0x1e_16; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[3]; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            uint8_t f0x2c_8; \
            uint8_t _pad_0x2d[1]; \
            uint16_t f0x2e_16; \
            uint16_t f0x30_16; \
            uint8_t _pad_0x32[2]; \
            uint32_t f0x34_32; \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint16_t f0x3c_16; \
            uint16_t f0x3e_16; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[2]; \
            uint32_t f0x46_32; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
            uint8_t _pad1_0x12[4]; \
            uint16_t f0x16_16; \
            uint8_t _pad1_0x18[12]; \
            uint64_t f0x24_64; \
            uint8_t _pad1_0x2c[22]; \
            uint32_t f0x42_32; \
            uint8_t _pad1_0x46[2]; \
            uint16_t f0x48_16; \
        }; \
    };
struct class_1463e2a80 { union { struct class_1463e2a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2a80 
#ifdef __cplusplus
struct class_1463e2a80 * ctor(); struct class_1463e2ad0 * vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2a80) == 80, "");
#define FD_FIELDS_class_1463e2ad0 FD_FIELDS_class_1466c7160
struct class_1463e2ad0 { union { struct class_1463e2ad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2ad0 
#ifdef __cplusplus
int8_t vf4(uint128_t a2); struct class_1463e2ad0 * ctor(struct class_1463e2a80 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2ad0) == 1640, "");
struct s_1417f3450_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[1];
            uint16_t f0xe_16;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint16_t f0x12_16;
            uint16_t f0x14_16;
            uint8_t f0x16_8;
            uint8_t _pad_0x17[1];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[1];
            uint16_t f0x1a_16;
            uint16_t f0x1c_16;
            uint16_t f0x1e_16;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[2];
            uint16_t f0x2e_16;
            uint16_t f0x30_16;
            uint8_t _pad_0x32[2];
            uint32_t f0x34_32;
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
            uint16_t f0x3c_16;
            uint16_t f0x3e_16;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[2];
            uint32_t f0x46_32;
            uint16_t f0x4a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[66];
            uint32_t f0x42_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f3450_32) == 76, "");
#define s_1417f3450_0 class_1463e2ad0

struct class_1463e2ad0;

void sub_1417f3450(struct class_1463e2ad0 *a1, uint128_t a2);
void sub_1417f3990(uint16_t a1, void *a2);

#ifdef __cplusplus
}
#endif
