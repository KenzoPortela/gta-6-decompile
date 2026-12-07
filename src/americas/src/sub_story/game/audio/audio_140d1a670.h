#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#define s_144e62380_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

#define FD_SLOTS_class_146722bb0 FD_SLOTS_class_14633c410
struct class_146722bb0_vtbl { FD_SLOTS_class_146722bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146722bb0_vtbl) == 224, "");
#define FD_FIELDS_class_146722bb0 FD_FIELDS_class_14633c410 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x4b[5]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[372]; \
            uint16_t f0x1d0_16; \
            uint8_t f0x1d2_8; \
            uint8_t _pad_0x1d3[29]; \
            uint32_t f0x1f0_32; \
            uint32_t f0x1f4_32; \
            uint32_t f0x1f8_32; \
            uint8_t _pad_0x1fc[372]; \
            uint16_t f0x370_16; \
            uint8_t f0x372_8; \
            uint8_t _pad_0x373[29]; \
            uint32_t f0x390_32; \
            uint32_t f0x394_32; \
            uint32_t f0x398_32; \
            uint8_t _pad_0x39c[372]; \
            uint16_t f0x510_16; \
            uint8_t f0x512_8; \
            uint8_t _pad_0x513[29]; \
            uint32_t f0x530_32; \
            uint32_t f0x534_32; \
            uint32_t f0x538_32; \
            uint8_t _pad_0x53c[372]; \
            uint16_t f0x6b0_16; \
            uint8_t f0x6b2_8; \
            uint8_t _pad_0x6b3[29]; \
            uint32_t f0x6d0_32; \
            uint32_t f0x6d4_32; \
            uint32_t f0x6d8_32; \
            uint8_t _pad_0x6dc[372]; \
            uint16_t f0x850_16; \
            uint8_t f0x852_8; \
            uint8_t _pad_0x853[29]; \
            uint32_t f0x870_32; \
            uint32_t f0x874_32; \
            uint32_t f0x878_32; \
            uint8_t _pad_0x87c[372]; \
            uint16_t f0x9f0_16; \
            uint8_t f0x9f2_8; \
            uint8_t _pad_0x9f3[29]; \
            uint32_t f0xa10_32; \
            uint32_t f0xa14_32; \
            uint32_t f0xa18_32; \
            uint8_t _pad_0xa1c[372]; \
            uint16_t f0xb90_16; \
            uint8_t f0xb92_8; \
            uint8_t _pad_0xb93[29]; \
            uint32_t f0xbb0_32; \
            uint32_t f0xbb4_32; \
            uint32_t f0xbb8_32; \
            uint8_t _pad_0xbbc[372]; \
            uint16_t f0xd30_16; \
            uint8_t f0xd32_8; \
            uint8_t _pad_0xd33[29]; \
            uint64_t f0xd50_64;  \
            union { uint32_t f0xd58_32; float f0xd58_f32; }; \
            union { uint32_t f0xd5c_32; float f0xd5c_f32; }; \
            union { uint32_t f0xd60_32; float f0xd60_f32; }; \
            uint8_t _pad_0xd64[44]; \
            uint32_t f0xd90_32; \
            uint32_t f0xd94_32; \
            uint32_t f0xd98_32; \
            uint8_t f0xd9c_8; \
            uint8_t f0xd9d_8; \
            uint8_t _pad_0xd9e[2]; \
            uint32_t f0xda0_32; \
            uint32_t f0xda4_32; \
            uint16_t f0xda8_16; \
            uint16_t f0xdaa_16; \
            uint16_t f0xdac_16; \
            uint16_t f0xdae_16; \
            uint16_t f0xdb0_16; \
            uint16_t f0xdb2_16; \
            uint16_t f0xdb4_16; \
            uint16_t f0xdb6_16; \
            uint16_t f0xdb8_16; \
            uint16_t f0xdba_16; \
            uint32_t f0xdbc_32; \
            uint16_t f0xdc0_16; \
            uint16_t f0xdc2_16; \
            uint32_t f0xdc4_32; \
            uint16_t f0xdc8_16; \
            uint16_t f0xdca_16; \
            uint16_t f0xdcc_16; \
            uint16_t f0xdce_16; \
            uint8_t f0xdd0_8; \
            uint8_t _pad_0xdd1[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x4b[391]; \
            uint16_t f0x1d2_16; \
            uint8_t _pad1_0x1d4[414]; \
            uint16_t f0x372_16; \
            uint8_t _pad1_0x374[414]; \
            uint16_t f0x512_16; \
            uint8_t _pad1_0x514[414]; \
            uint16_t f0x6b2_16; \
            uint8_t _pad1_0x6b4[414]; \
            uint16_t f0x852_16; \
            uint8_t _pad1_0x854[414]; \
            uint16_t f0x9f2_16; \
            uint8_t _pad1_0x9f4[414]; \
            uint16_t f0xb92_16; \
            uint8_t _pad1_0xb94[414]; \
            uint16_t f0xd32_16; \
            uint8_t _pad1_0xd34[36]; \
            uint64_t f0xd58_64; \
            uint8_t _pad1_0xd60[60]; \
            uint16_t f0xd9c_16; \
            uint8_t _pad1_0xd9e[2]; \
            uint64_t f0xda0_64; \
            uint8_t _pad1_0xda8[40]; \
            uint32_t f0xdd0_32; \
        }; \
    };
struct class_146722bb0 { union { struct class_146722bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146722bb0 
#ifdef __cplusplus
int8_t vf7(void *a2); struct class_146722bb0 * ctor(); struct class_146722bb0 * deleting_dtor(uint32_t a2); uint128_t vf23(void *a2); uint64_t vf13(struct class_146699e40 *a2); uint64_t vf14(); uint64_t vf8(struct class_146696f80 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146722bb0) == 3540, "");
struct s_140d1a670_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a670_1) == 72, "");

struct s_140d1a670_1;
struct s_140015390_0;

void sub_140d1a670(struct s_144e62380_0 *a1, struct s_140d1a670_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
