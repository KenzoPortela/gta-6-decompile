#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

#define FD_SLOTS_class_1465f4e20 FD_SLOTS_class_1465f4c40 \
    fn_t vf29; \
    fn_t vf30;
struct class_1465f4e20_vtbl { FD_SLOTS_class_1465f4e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4e20_vtbl) == 248, "");
#define FD_FIELDS_class_1465f4e20 FD_FIELDS_class_1465f4c40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3a[6]; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64; \
            union { uint64_t f0x50_64; double f0x50_f64; }; \
            union { uint64_t f0x58_64; double f0x58_f64; }; \
            uint64_t f0x60_64;  \
            uint16_t f0x68_16; \
            uint16_t f0x6a_16; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64;  \
            uint16_t f0x78_16; \
            uint8_t _pad_0x7a[6]; \
            uint64_t f0x80_64; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[4]; \
            uint64_t f0x98_64;  \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint16_t f0xa8_16; \
            uint16_t f0xaa_16; \
            uint32_t f0xac_32; \
            union { uint32_t f0xb0_32; float f0xb0_f32; }; \
            union { uint32_t f0xb4_32; float f0xb4_f32; }; \
            union { uint32_t f0xb8_32; float f0xb8_f32; }; \
            uint16_t f0xbc_16; \
            uint16_t f0xbe_16; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[8]; \
            uint32_t f0xcc_32; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint32_t f0xd8_32; \
            uint32_t f0xdc_32; \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint32_t f0xe8_32; \
            union { uint32_t f0xec_32; float f0xec_f32; }; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            uint32_t f0x110_32; \
            uint8_t f0x114_8; \
            uint8_t _pad_0x115[2]; \
            uint8_t f0x117_8; \
            uint8_t f0x118_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3a[46]; \
            uint32_t f0x68_32; \
            uint8_t _pad1_0x6c[52]; \
            uint64_t f0xa0_64; \
            uint8_t _pad1_0xa8[8]; \
            uint64_t f0xb0_64; \
            uint64_t f0xb8_64; \
            uint8_t _pad1_0xc0[12]; \
            uint64_t f0xcc_64; \
            uint8_t _pad1_0xd4[48]; \
            uint64_t f0x104_64; \
            uint8_t _pad1_0x10c[8]; \
            uint32_t f0x114_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x3a[122]; \
            uint64_t f0xb4_64; \
        }; \
    };
struct class_1465f4e20 { union { struct class_1465f4e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f4e20 
#ifdef __cplusplus
int16_t vf29(); int32_t vf15(); int32_t vf21(); int8_t vf20(); int8_t vf22(); int8_t vf24(); int8_t vf25(struct s_140004ce0_32 *a2); struct class_1465f4e20 * ctor(); uint64_t vf30(); uint64_t vf4(); void dtor(); void vf12(uint32_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4e20) == 281, "");
struct s_140006ef0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006ef0_1) == 53, "");
struct s_140006ef0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[12];
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006ef0_32) == 29, "");
struct s_140006ef0_33 {
    uint8_t _pad_0x0[2112];
    uint8_t f0x840_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006ef0_33) == 2113, "");
#define s_140006ef0_0 class_1465f4e20

struct class_1465f4e20;
struct s_140006ef0_1;

uint64_t sub_140006ef0(struct class_1465f4e20 *a1, struct s_140006ef0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
