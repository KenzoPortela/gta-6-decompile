#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140eca8d0.h"
#define s_1400c2e10_32 s_1400c2400_32
#define s_1400c2e10_33 s_1400c2400_32
#define s_1400c2e10_34 s_1400c2400_32
#define s_1400c2e10_35 s_1400c2400_32
#define s_1400c2e10_36 s_1400c2400_32
#define s_1400c2e10_37 s_140003730_35

#define FD_SLOTS_class_146530210 FD_SLOTS_class_146530160
struct class_146530210_vtbl { FD_SLOTS_class_146530210 } __attribute__((packed));
_Static_assert(sizeof(struct class_146530210_vtbl) == 168, "");
#define FD_FIELDS_class_146530210 FD_FIELDS_class_146530160 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x64[12]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint8_t _pad_0x78[8]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
            uint32_t f0x90_32; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
            union { uint32_t f0x98_32; float f0x98_f32; }; \
            uint8_t _pad_0x9c[4]; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            union { uint32_t f0xa8_32; float f0xa8_f32; }; \
            uint32_t f0xac_32; \
            union { uint32_t f0xb0_32; float f0xb0_f32; }; \
            union { uint32_t f0xb4_32; float f0xb4_f32; }; \
            union { uint32_t f0xb8_32; float f0xb8_f32; }; \
            uint8_t _pad_0xbc[4]; \
            union { uint32_t f0xc0_32; float f0xc0_f32; }; \
            uint8_t _pad_0xc4[12]; \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[4]; \
            union { uint32_t f0xd8_32; float f0xd8_f32; }; \
            uint8_t _pad_0xdc[68]; \
            union { uint32_t f0x120_32; float f0x120_f32; }; \
            uint8_t _pad_0x124[4]; \
            uint8_t f0x128_8; \
            uint8_t f0x129_8; \
            uint8_t f0x12a_8; \
            uint8_t _pad_0x12b[1]; \
            uint16_t f0x12c_16; \
            uint16_t f0x12e_16; \
            uint16_t f0x130_16; \
            uint8_t _pad_0x132[14]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x64[76]; \
            uint64_t f0xb0_64; \
            uint8_t _pad1_0xb8[116]; \
            uint32_t f0x12c_32; \
        }; \
    };
struct class_146530210 { union { struct class_146530210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146530210 
#ifdef __cplusplus
float vf5(); float vf6(); float vf8(); int32_t vf10(struct class_1462f7170 *a2, struct s_140106a40_2 *a3); int32_t vf14(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8); int32_t vf15(struct s_14207edd0_1 *a2, int32_t a3, struct class_1462e6510 *a4, uint64_t a5, uint32_t a6, uint32_t a7); int8_t vf13(void *a2, void *a3, void *a4); struct class_146530210 * ctor(); struct class_146530210 * vf1(); struct class_14667b360 * vf4(); uint128_t vf18(uint128_t a2); uint128_t vf2(void *a2); uint128_t vf3(void *a2, void *a3, void *a4); uint128_t vf7(); uint64_t vf17(struct class_14667b360 *a2, uint64_t a3, uint128_t a4, uint64_t a5); void * vf16(void *a2); void vf12(void *a2, struct s_143ba1ed0_2 *a3, int32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146530210) == 320, "");

struct class_146530210;
struct class_14667b360;


#ifdef __cplusplus
}
#endif
