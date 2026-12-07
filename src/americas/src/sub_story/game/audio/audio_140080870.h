#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"

#define FD_SLOTS_class_146376fd0 FD_SLOTS_class_1465c1168
struct class_146376fd0_vtbl { FD_SLOTS_class_146376fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146376fd0_vtbl) == 8, "");
#define FD_FIELDS_class_146376fd0 FD_FIELDS_class_1465c1168 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint8_t _pad_0x40[84]; \
            uint64_t f0x94_64; \
            union { uint32_t f0x9c_32; float f0x9c_f32; }; \
            uint8_t _pad_0xa0[68]; \
            union { uint32_t f0xe4_32; float f0xe4_f32; }; \
            uint64_t f0xe8_64;  \
            uint8_t _pad_0xf0[32]; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[4]; \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
            uint8_t _pad_0x120[16]; \
            uint32_t f0x130_32; \
            uint8_t _pad_0x134[20]; \
            uint32_t f0x148_32; \
            uint8_t _pad_0x14c[20]; \
            uint32_t f0x160_32; \
            uint8_t _pad_0x164[20]; \
            uint32_t f0x178_32; \
            uint8_t _pad_0x17c[20]; \
            uint16_t f0x190_16; \
            uint8_t _pad_0x192[6]; \
            uint32_t f0x198_32; \
            uint32_t f0x19c_32; \
            uint32_t f0x1a0_32; \
            uint32_t f0x1a4_32; \
            uint8_t _pad_0x1a8[16]; \
            uint32_t f0x1b8_32; \
            uint8_t _pad_0x1bc[20]; \
            uint32_t f0x1d0_32; \
            uint8_t _pad_0x1d4[4]; \
            uint32_t f0x1d8_32; \
            uint8_t _pad_0x1dc[4]; \
            uint32_t f0x1e0_32; \
            uint8_t _pad_0x1e4[20]; \
            uint32_t f0x1f8_32; \
            uint8_t _pad_0x1fc[4]; \
            uint32_t f0x200_32; \
            uint8_t _pad_0x204[20]; \
            uint32_t f0x218_32; \
            uint8_t _pad_0x21c[20]; \
            uint32_t f0x230_32; \
            uint8_t _pad_0x234[4]; \
            uint32_t f0x238_32; \
            uint8_t _pad_0x23c[12]; \
            uint64_t f0x248_64; \
            union { uint32_t f0x250_32; float f0x250_f32; }; \
            uint8_t _pad_0x254[4]; \
            union { uint32_t f0x258_32; float f0x258_f32; }; \
            uint32_t f0x25c_32; \
            uint8_t _pad_0x260[16]; \
            uint8_t f0x270_8; \
            uint8_t _pad_0x271[23]; \
            uint8_t f0x288_8; \
            uint8_t _pad_0x289[23]; \
            uint8_t f0x2a0_8; \
            uint8_t _pad_0x2a1[23]; \
            uint8_t f0x2b8_8; \
            uint8_t _pad_0x2b9[23]; \
            uint8_t f0x2d0_8; \
            uint8_t _pad_0x2d1[7]; \
            uint8_t f0x2d8_8; \
            uint8_t f0x2d9_8; \
            uint8_t _pad_0x2da[34]; \
            uint64_t f0x2fc_64; \
            uint32_t f0x304_32; \
            uint32_t f0x308_32; \
            uint32_t f0x30c_32; \
            uint8_t f0x310_8; \
            uint8_t f0x311_8; \
            uint8_t f0x312_8; \
            uint8_t f0x313_8; \
            uint8_t f0x314_8; \
            uint8_t f0x315_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x38_64; \
            uint8_t _pad1_0x40[216]; \
            uint64_t f0x118_64; \
            uint8_t _pad1_0x120[112]; \
            uint64_t f0x190_64; \
            uint8_t _pad1_0x198[64]; \
            uint64_t f0x1d8_64; \
            uint8_t _pad1_0x1e0[108]; \
            uint32_t f0x24c_32; \
            uint8_t _pad1_0x250[8]; \
            uint64_t f0x258_64; \
            uint8_t _pad1_0x260[120]; \
            uint16_t f0x2d8_16; \
            uint8_t _pad1_0x2da[42]; \
            uint64_t f0x304_64; \
            uint64_t f0x30c_64; \
            uint16_t f0x314_16; \
        }; \
    };
struct class_146376fd0 { union { struct class_146376fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146376fd0 
#ifdef __cplusplus
struct class_146376fd0 * ctor(); struct class_146376fd0 * ctor_2(struct s_14180f870_1 *a2); struct class_146376fd0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146376fd0) == 790, "");
#define s_140080870_0 class_146376fd0

#define s_140080870_0 class_146376fd0
struct class_146376fd0;

extern const uint8_t g_146167a70[];
extern uint64_t g_148fdfae0;
extern uint8_t g_148fdfae8[];
extern uint64_t g_148fdfb88;
extern uint16_t g_148fdfb90;
extern uint32_t g_148fdfc08;
extern uint32_t g_148fdfc0c;

uint128_t sub_140080870(struct s_140080870_0 *a1, uint16_t a2, uint128_t a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
