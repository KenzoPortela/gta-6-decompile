#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146625d80 \
    fn_t vf0;
struct class_146625d80_vtbl { FD_SLOTS_class_146625d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625d80_vtbl) == 8, "");
#define FD_FIELDS_class_146625d80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[27]; \
            uint64_t f0x2d_64; \
            uint8_t _pad_0x35[19]; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[2]; \
            uint16_t f0x4e_16; \
            uint64_t f0x50_64; \
            uint8_t _pad_0x58[8]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64; \
            uint8_t _pad_0x78[8]; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[4]; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint8_t f0x90_8; \
            uint8_t f0x91_8; \
            uint8_t f0x92_8; \
            uint8_t _pad_0x93[1]; \
            uint8_t f0x94_8; \
            uint8_t f0x95_8; \
            uint8_t f0x96_8; \
            uint8_t f0x97_8; \
            uint8_t f0x98_8; \
            uint8_t f0x99_8; \
            uint8_t f0x9a_8; \
            uint8_t _pad_0x9b[1]; \
            uint32_t f0x9c_32; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint32_t f0x30_32; \
            uint8_t _pad1_0x34[44]; \
            uint64_t f0x60_64; \
            uint8_t _pad1_0x68[32]; \
            uint64_t f0x88_64; \
            uint16_t f0x90_16; \
            uint8_t _pad1_0x92[2]; \
            uint16_t f0x94_16; \
            uint16_t f0x96_16; \
            uint32_t f0x98_32; \
            uint8_t _pad1_0x9c[8]; \
            uint64_t f0xa4_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[136]; \
            uint32_t f0x90_32; \
            uint8_t _pad2_0x94[5]; \
            uint16_t f0x99_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[136]; \
            uint64_t f0x90_64; \
        }; \
    };
struct class_146625d80 { union { struct class_146625d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625d80 
#ifdef __cplusplus
int8_t vf0(struct s_140007de0_32 *a2); struct class_146625d80 * ctor(uint32_t a2); struct class_146625d80 * ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625d80) == 176, "");
#define s_14025cec0_0 class_146625d80

#define s_14025cec0_0 class_146625d80
struct class_146625d80;

extern uint8_t g_149890ef4[];

int32_t sub_14025cec0(struct s_14025cec0_0 *a1);
void sub_14025cf80(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
