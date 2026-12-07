#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"

#define FD_SLOTS_class_146401e50 FD_SLOTS_class_146695010 \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28;
struct class_146401e50_vtbl { FD_SLOTS_class_146401e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146401e50_vtbl) == 232, "");
#define FD_FIELDS_class_146401e50 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[28]; \
            union { uint32_t f0x8c_32; float f0x8c_f32; }; \
            uint8_t f0x90_8; \
            uint8_t f0x91_8; \
            uint8_t _pad_0x92[2]; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            union { uint32_t f0x9c_32; float f0x9c_f32; }; \
            uint8_t _pad_0xa0[8]; \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[7]; \
            uint8_t f0xb0_8; \
            uint8_t _pad_0xb1[7]; \
            uint8_t f0xb8_8; \
            uint8_t _pad_0xb9[15]; \
            uint8_t f0xc8_8; \
            uint8_t _pad_0xc9[15]; \
            uint8_t f0xd8_8; \
            uint8_t _pad_0xd9[7]; \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint64_t f0xe8_64;  \
            uint64_t f0xf0_64;  \
            uint64_t f0xf8_64;  \
            uint64_t f0x100_64;  \
            uint64_t f0x108_64;  \
            uint64_t f0x110_64;  \
            uint64_t f0x118_64;  \
            uint64_t f0x120_64;  \
            uint64_t f0x128_64;  \
            uint64_t f0x130_64;  \
            uint64_t f0x138_64;  \
            uint64_t f0x140_64;  \
            uint64_t f0x148_64;  \
            uint64_t f0x150_64;  \
            uint64_t f0x158_64;  \
            uint64_t f0x160_64;  \
            uint32_t f0x168_32; \
            uint8_t _pad_0x16c[4]; \
            uint32_t f0x170_32; \
            uint32_t f0x174_32; \
            uint32_t f0x178_32; \
            uint8_t _pad_0x17c[4]; \
            uint32_t f0x180_32; \
            uint32_t f0x184_32; \
            uint64_t f0x188_64;  \
            uint32_t f0x190_32; \
            uint32_t f0x194_32; \
            uint64_t f0x198_64;  \
            uint8_t _pad_0x1a0[208]; \
            union { uint32_t f0x270_32; float f0x270_f32; }; \
            union { uint32_t f0x274_32; float f0x274_f32; }; \
            union { uint32_t f0x278_32; float f0x278_f32; }; \
            union { uint32_t f0x27c_32; float f0x27c_f32; }; \
            union { uint32_t f0x280_32; float f0x280_f32; }; \
            union { uint32_t f0x284_32; float f0x284_f32; }; \
            uint8_t _pad_0x288[4]; \
            union { uint32_t f0x28c_32; float f0x28c_f32; }; \
            uint8_t f0x290_8; \
            uint8_t _pad_0x291[79]; \
            uint64_t f0x2e0_64;  \
            uint64_t f0x2e8_64;  \
            uint8_t _pad_0x2f0[8]; \
            union { uint64_t f0x2f8_64; struct class_1462e6510 *f0x2f8_p; }; \
            uint64_t f0x300_64;  \
            uint64_t f0x308_64;  \
            union { uint64_t f0x310_64; struct class_146401e50 *f0x310_p; }; \
            uint64_t f0x318_64; \
            union { uint64_t f0x320_64; struct class_146401e50 *f0x320_p; }; \
            uint64_t f0x328_64; \
            uint64_t f0x330_64; \
            uint64_t f0x338_64; \
            uint32_t f0x340_32; \
            uint8_t _pad_0x344[8]; \
            uint32_t f0x34c_32; \
            union { uint32_t f0x350_32; float f0x350_f32; }; \
            uint8_t _pad_0x354[20]; \
            union { uint32_t f0x368_32; float f0x368_f32; }; \
            union { uint32_t f0x36c_32; float f0x36c_f32; }; \
            union { uint32_t f0x370_32; float f0x370_f32; }; \
            uint32_t f0x374_32; \
            uint32_t f0x378_32; \
            uint32_t f0x37c_32; \
            uint32_t f0x380_32; \
            uint8_t _pad_0x384[4]; \
            uint8_t f0x388_8; \
            uint8_t f0x389_8; \
            uint8_t f0x38a_8; \
            uint8_t f0x38b_8; \
            uint8_t f0x38c_8; \
            uint8_t f0x38d_8; \
            uint8_t f0x38e_8; \
            uint8_t f0x38f_8; \
            uint8_t f0x390_8; \
            uint8_t f0x391_8; \
            uint8_t f0x392_8; \
            uint8_t f0x393_8; \
            uint8_t f0x394_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[532]; \
            uint64_t f0x284_64; \
            uint8_t _pad1_0x28c[220]; \
            uint64_t f0x368_64; \
            uint8_t _pad1_0x370[4]; \
            uint64_t f0x374_64; \
            uint8_t _pad1_0x37c[4]; \
            uint64_t f0x380_64; \
            uint64_t f0x388_64; \
            uint8_t _pad1_0x390[1]; \
            uint32_t f0x391_32; \
        }; \
    };
struct class_146401e50 { union { struct class_146401e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146401e50 
#ifdef __cplusplus
float vf18(); float vf22(uint32_t a2); int8_t vf19(uint32_t a2); int8_t vf20(uint32_t a2); int8_t vf21(uint32_t a2); struct class_146401e50 * deleting_dtor(uint32_t a2); uint64_t vf24(); uint64_t vf26(struct s_144f623d0_1 *a2); uint64_t vf27(struct s_141602480_1 *a2); uint64_t vf28(struct s_14183aa60_1 *a2); void vf23(); void vf25();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146401e50) == 917, "");

struct class_146401e50;

uint64_t sub_1400c7b40(struct class_146401e50 *a1);

#ifdef __cplusplus
}
#endif
