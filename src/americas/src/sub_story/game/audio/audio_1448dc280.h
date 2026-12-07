#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_1448dc280_32 s_140001550_32
#define s_1448dc280_33 s_140003a10_33
#define s_1448dc280_34 s_140003fc0_33
#define s_1448dc280_35 s_140001550_33
#define s_1448dc280_36 s_140003a10_33

#define FD_SLOTS_class_146698050 FD_SLOTS_class_146695010
struct class_146698050_vtbl { FD_SLOTS_class_146698050 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698050_vtbl) == 144, "");
#define FD_FIELDS_class_146698050 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[24]; \
            uint64_t f0x88_64;  \
            uint64_t f0x90_64;  \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64; \
            uint64_t f0xa8_64; \
            uint64_t f0xb0_64; \
            uint64_t f0xb8_64; \
            uint8_t f0xc0_8; \
            uint8_t _pad_0xc1[7]; \
            uint64_t f0xc8_64;  \
            uint64_t f0xd0_64; \
            uint8_t _pad_0xd8[40]; \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint32_t f0x108_32; \
            uint8_t _pad_0x10c[4]; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[12]; \
            uint64_t f0x120_64; \
            uint32_t f0x128_32; \
            uint32_t f0x12c_32; \
            uint64_t f0x130_64;  \
            uint64_t f0x138_64;  \
            uint64_t f0x140_64; \
            union { uint32_t f0x148_32; float f0x148_f32; }; \
            union { uint32_t f0x14c_32; float f0x14c_f32; }; \
            union { uint32_t f0x150_32; float f0x150_f32; }; \
            union { uint32_t f0x154_32; float f0x154_f32; }; \
            union { uint32_t f0x158_32; float f0x158_f32; }; \
            union { uint32_t f0x15c_32; float f0x15c_f32; }; \
            union { uint32_t f0x160_32; float f0x160_f32; }; \
            uint8_t f0x164_8; \
            uint8_t f0x165_8; \
            uint8_t _pad_0x166[2]; \
            uint32_t f0x168_32; \
            uint8_t f0x16c_8; \
            uint8_t _pad_0x16d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[184]; \
            uint64_t f0x128_64; \
            uint8_t _pad1_0x130[24]; \
            uint64_t f0x148_64; \
            uint8_t _pad1_0x150[8]; \
            uint64_t f0x158_64; \
            uint8_t _pad1_0x160[4]; \
            uint16_t f0x164_16; \
            uint8_t _pad1_0x166[6]; \
            uint32_t f0x16c_32; \
        }; \
    };
struct class_146698050 { union { struct class_146698050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698050 
#ifdef __cplusplus
struct class_146698050 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf3(); uint64_t vf4(); void dtor(); void vf17(uint32_t a2, void *a3); void vf9(struct s_1448ff110_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698050) == 368, "");

extern const uint8_t g_146698050[];
extern uint8_t g_146dbf1e8[];
extern uint32_t g_149fee600;

uint64_t sub_1448dc280(void);

#ifdef __cplusplus
}
#endif
