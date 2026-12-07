#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#define s_14011c030_3 s_140003730_35
#define s_144fcc8f0_0 s_140005030_32

#define FD_SLOTS_class_146514960 FD_SLOTS_class_146514850
struct class_146514960_vtbl { FD_SLOTS_class_146514960 } __attribute__((packed));
_Static_assert(sizeof(struct class_146514960_vtbl) == 272, "");
#define FD_FIELDS_class_146514960 FD_FIELDS_class_146514850 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x78[8]; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[28]; \
            uint64_t f0xa0_64; \
            uint8_t _pad_0xa8[32]; \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[28]; \
            uint64_t f0xe8_64; \
            uint8_t _pad_0xf0[32]; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[28]; \
            uint64_t f0x130_64; \
            uint8_t _pad_0x138[248]; \
            uint32_t f0x230_32; \
            uint32_t f0x234_32; \
            uint32_t f0x238_32; \
            uint8_t _pad_0x23c[4]; \
            uint32_t f0x240_32; \
            uint32_t f0x244_32; \
            uint32_t f0x248_32; \
            uint8_t _pad_0x24c[4]; \
            uint32_t f0x250_32; \
            uint32_t f0x254_32; \
            uint32_t f0x258_32; \
            uint8_t _pad_0x25c[4]; \
            uint32_t f0x260_32; \
            uint32_t f0x264_32; \
            uint32_t f0x268_32; \
            uint8_t _pad_0x26c[4]; \
            uint32_t f0x270_32; \
            uint32_t f0x274_32; \
            uint32_t f0x278_32; \
            uint8_t _pad_0x27c[4]; \
            uint64_t f0x280_64; \
            uint32_t f0x288_32; \
            uint8_t _pad_0x28c[4]; \
            uint64_t f0x290_64;  \
            uint8_t _pad_0x298[2]; \
            uint16_t f0x29a_16; \
            uint8_t f0x29c_8; \
            uint8_t f0x29d_8; \
            uint8_t _pad_0x29e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x78[44]; \
            uint16_t f0xa4_16; \
            uint8_t _pad1_0xa6[70]; \
            uint16_t f0xec_16; \
            uint8_t _pad1_0xee[70]; \
            uint16_t f0x134_16; \
        }; \
    };
struct class_146514960 { union { struct class_146514960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146514960 
#ifdef __cplusplus
int32_t vf1(struct s_14004cb50_0 *a2, struct s_140f881d0_2 *a3); int32_t vf24(void *a2, struct s_140275400_2 *a3); int32_t vf8(struct s_140007b80_0 *a2); int8_t vf2(struct s_14004cb50_0 *a2, struct s_140f88430_2 *a3); int8_t vf26(); int8_t vf33(uint64_t a2); struct class_146514960 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5); struct class_146514960 * deleting_dtor(uint32_t a2); uint64_t vf14(struct s_1400065c0_32 *a2, struct s_1400016d0_33 *a3); uint64_t vf16(); uint64_t vf17(); uint64_t vf18(); uint64_t vf22(void *a2); uint64_t vf25(); uint64_t vf28(struct s_1400535c0_34 *a2); uint64_t vf29(struct s_14001b020_1 *a2); void vf21(uint8_t a2); void vf7(struct s_1438a4d00_1 *a2, void *a3, uint64_t a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146514960) == 672, "");
#define s_14011c030_2 class_14646f650

struct class_14646f650;
struct class_146514960;
struct s_140003730_35;
struct s_140005030_32;

void class_146514960__vf32(struct class_146514960 *self, struct s_144fcc8f0_0 *a2, struct class_14646f650 *a3, struct s_14011c030_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
