#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_1448dc080_32 s_140001550_32
#define s_1448dc080_33 s_140003a10_33
#define s_1448dc080_34 s_140003fc0_33

#define FD_SLOTS_class_14669d880 FD_SLOTS_class_146695010
struct class_14669d880_vtbl { FD_SLOTS_class_14669d880 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669d880_vtbl) == 144, "");
#define FD_FIELDS_class_14669d880 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[24]; \
            uint64_t f0x88_64; \
            uint8_t _pad_0x90[64]; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint64_t f0xd8_64; \
            uint8_t _pad_0xe0[64]; \
            uint64_t f0x120_64; \
            uint64_t f0x128_64; \
            uint8_t _pad_0x130[80]; \
            union { uint32_t f0x180_32; float f0x180_f32; }; \
            uint64_t f0x184_64; \
            union { uint32_t f0x18c_32; float f0x18c_f32; }; \
            uint32_t f0x190_32; \
            uint32_t f0x194_32; \
            union { uint32_t f0x198_32; float f0x198_f32; }; \
            uint32_t f0x19c_32; \
            uint32_t f0x1a0_32; \
            union { uint32_t f0x1a4_32; float f0x1a4_f32; }; \
            union { uint32_t f0x1a8_32; float f0x1a8_f32; }; \
            union { uint32_t f0x1ac_32; float f0x1ac_f32; }; \
            union { uint32_t f0x1b0_32; float f0x1b0_f32; }; \
            uint8_t _pad_0x1b4[4]; \
            uint64_t f0x1b8_64;  \
            uint8_t f0x1c0_8; \
            uint8_t f0x1c1_8; \
            uint8_t f0x1c2_8; \
            uint8_t f0x1c3_8; \
            uint8_t _pad_0x1c4[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[180]; \
            uint32_t f0x124_32; \
            uint8_t _pad1_0x128[88]; \
            uint64_t f0x180_64; \
            uint32_t f0x188_32; \
            uint8_t _pad1_0x18c[16]; \
            uint64_t f0x19c_64; \
            uint8_t _pad1_0x1a4[4]; \
            uint64_t f0x1a8_64; \
            uint8_t _pad1_0x1b0[17]; \
            uint16_t f0x1c1_16; \
        }; \
    };
struct class_14669d880 { union { struct class_14669d880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669d880 
#ifdef __cplusplus
struct class_14669d880 * deleting_dtor(uint32_t a2); struct s_140036ff0_33 * vf4(); struct s_1410ab500_1 * vf1(); uint64_t vf3(); uint64_t vf9(struct s_144904060_1 *a2); void vf17(uint32_t a2, struct s_144904610_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669d880) == 464, "");

extern const uint8_t g_14669d880[];

uint64_t sub_1448dc080(void);

#ifdef __cplusplus
}
#endif
