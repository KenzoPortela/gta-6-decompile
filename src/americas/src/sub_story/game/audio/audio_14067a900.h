#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#define s_14067a980_0 s_14001b8c0_0

#define FD_SLOTS_class_1463d6d70 FD_SLOTS_class_1463d6590
struct class_1463d6d70_vtbl { FD_SLOTS_class_1463d6d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6d70_vtbl) == 176, "");
#define FD_FIELDS_class_1463d6d70 FD_FIELDS_class_1463d6590 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            uint8_t _pad_0x5c[4]; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            uint8_t _pad_0x64[8]; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            uint64_t f0x70_64; \
            uint8_t _pad_0x78[24]; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[3]; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
            union { uint32_t f0x98_32; float f0x98_f32; }; \
            union { uint32_t f0x9c_32; float f0x9c_f32; }; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            union { uint32_t f0xa8_32; float f0xa8_f32; }; \
            union { uint32_t f0xac_32; float f0xac_f32; }; \
            union { uint32_t f0xb0_32; float f0xb0_f32; }; \
            uint32_t f0xb4_32; \
            uint8_t f0xb8_8; \
            uint8_t f0xb9_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x54[88]; \
            uint64_t f0xac_64; \
            uint8_t _pad1_0xb4[4]; \
            uint16_t f0xb8_16; \
        }; \
    };
struct class_1463d6d70 { union { struct class_1463d6d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d6d70 
#ifdef __cplusplus
struct class_1463d6d70 * ctor_2(uint64_t a2, struct s_14176b130_1 *a3); struct class_1463d6d70 * vf17(uint32_t a2); uint128_t vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4); uint128_t vf21(void *a2); uint64_t vf1(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4); uint64_t vf6(struct s_14004d4a0_0 *a2); void * vf18(); void ctor(); void vf20();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6d70) == 186, "");
#define s_14067a900_0 class_1463d6d70

struct class_1463d6d70;
struct s_14001b8c0_0;

void sub_14067a900(struct class_1463d6d70 *a1, uint128_t a2, float a3, float a4);
void sub_14067a980(struct s_14067a980_0 *a1);

#ifdef __cplusplus
}
#endif
